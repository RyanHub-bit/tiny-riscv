
VERILATOR := verilator

RTL_DIR := rtl
TB_DIR  := tb
SIM_DIR := sim

FLAGS := --binary --timing
FLAGS += --timescale 1ns/1ps

.PHONY: all alu clean help

all: alu

alu:
	$(VERILATOR) $(FLAGS) \
		--top-module tb_alu \
		--Mdir $(SIM_DIR)/alu \
		$(RTL_DIR)/alu.sv \
		$(TB_DIR)/tb_alu.sv
	./$(SIM_DIR)/alu/Vtb_alu

clean:
	rm -rf $(SIM_DIR)/alu

help:
	@echo "make alu   - Simulate ALU"
	@echo "make clean - Clean simulation files"
	@echo "make help  - Show help"
