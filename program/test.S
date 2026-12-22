.section .text
.globl _start

_start:

    # 初始化寄存器
    addi x1, x0, 100
    addi x2, x0, 200

    # 算术运算
    add  x3, x1, x2

    # 逻辑运算
    and  x4, x1, x2
    or   x5, x1, x2
    xor  x6, x1, x2

    # 存储器写入
    sw   x3, 0(x0)

    # 存储器读取
    lw   x7, 0(x0)

    # 比较运算
    slt  x8, x1, x2

    # 程序结束
stop:
    jal  x0, stop