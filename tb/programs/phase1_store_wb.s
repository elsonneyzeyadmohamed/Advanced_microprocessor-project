# phase1_store_wb.s - store-data forwarding and WB-to-ID regfile bypass (3-cycle RAW)
    addi x1, x0, 33        # x1 = 33
    sw   x1, 0(x0)         # store data forwarded from EX/MEM -> mem[0] = 33
    addi x2, x0, 44
    addi x9, x0, 1
    sw   x2, 4(x0)         # store data forwarded from MEM/WB -> mem[4] = 44
    addi x3, x0, 55
    addi x9, x0, 2
    addi x9, x0, 3
    add  x4, x3, x3        # 3 back: WB->ID bypass -> x4 = 110
    sw   x4, 8(x0)         # mem[8] = 110
    ebreak
