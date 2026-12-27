import sys
from pathlib import Path


def immediate(opcode, funct3, rd, rs1, imm):
    return ((imm & 0xFFF) << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | opcode


def register(funct7, funct3, rd, rs1, rs2):
    return (funct7 << 25) | (rs2 << 20) | (rs1 << 15) | (funct3 << 12) | (rd << 7) | 0x33


def select_term(index, source):
    # x6 生成掩码，只有匹配 N 的项才会合入 x3。
    return [
        immediate(0x13, 4, 6, 2, index),  # xori x6, x2, index
        immediate(0x13, 3, 6, 6, 1),      # sltiu x6, x6, 1
        register(0x20, 0, 6, 0, 6),       # sub x6, x0, x6
        register(0, 7, 6, 6, source),     # and x6, x6, source
        register(0, 6, 3, 3, 6),          # or x3, x3, x6
    ]


words = [immediate(0x13, 0, rd, 0, value) for rd, value in [(3, 0), (4, 1), (5, 1)]]
words.extend(select_term(1, 4))
words.extend(select_term(2, 5))
for index in range(3, 31):
    destination = 4 if index % 2 else 5
    words.append(register(0, 0, destination, 4, 5))
    words.extend(select_term(index, destination))

assert len(words) == 181
Path(sys.argv[1]).write_text("".join(f"{word:08x}\n" for word in words), encoding="ascii")
