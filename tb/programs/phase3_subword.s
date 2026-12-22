# phase3_subword.s - Phase 3: byte/half/word access through the cache, incl. line boundaries.
# Checks sign/zero extension and that partial stores merge correctly into a cached line
# (16-byte lines: bytes 15|16 and halfwords 14|18 straddle line 0 / line 1).
# Pure register-trace test: compare RTL vs golden (make test).
    li   x1, 0x400
    li   x2, 0x80FF7F01
    sw   x2, 0(x1)         # line 0
    sw   x2, 16(x1)        # line 1
    lb   x3, 0(x1)         # 0x00000001
    lb   x4, 1(x1)         # 0x0000007F
    lb   x5, 2(x1)         # 0xFFFFFFFF
    lb   x6, 3(x1)         # 0xFFFFFF80
    lbu  x7, 2(x1)         # 0x000000FF
    lh   x8, 0(x1)         # 0x00007F01
    lh   x9, 2(x1)         # 0xFFFF80FF
    lhu  x10, 2(x1)        # 0x000080FF
    li   x11, 0xAB
    sb   x11, 15(x1)       # last byte of line 0
    sb   x11, 16(x1)       # first byte of line 1
    li   x12, 0x1234
    sh   x12, 14(x1)       # last half of line 0
    sh   x12, 18(x1)       # inside line 1
    lw   x13, 12(x1)       # merged word at end of line 0
    lw   x14, 16(x1)       # merged word at start of line 1
    lbu  x15, 15(x1)
    lhu  x16, 14(x1)
    ebreak
