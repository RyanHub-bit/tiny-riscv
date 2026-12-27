
VERILATOR := verilator

RTL_DIR := rtl
TB_DIR  := tb
SIM_DIR := sim

FLAGS := --binary --timing
FLAGS += --timescale 1ns/1ps

.PHONY: all alu clean help

all: pipeline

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
	@echo "make pipeline - Simulate five-stage pipeline"
	@echo "make clean - Clean simulation files"
	@echo "make help  - Show help"

.PHONY: pipeline
pipeline:
	mkdir -p build/tiny_pipeline
	$(VERILATOR) $(FLAGS) --trace --top-module tb_tiny_pipeline --Mdir build/tiny_pipeline $(RTL_DIR)/*.sv $(RTL_DIR)/pipeline/*.sv $(RTL_DIR)/hazard/*.sv $(TB_DIR)/tb_tiny_pipeline.sv
	./build/tiny_pipeline/Vtb_tiny_pipeline

.PHONY: fib30
fib30:
	mkdir -p build/fib30
	python3 program/gen_fib30.py build/fib30/fib30.hex
	$(VERILATOR) $(FLAGS) --top-module tb_fib30 --Mdir build/fib30 $(RTL_DIR)/*.sv $(RTL_DIR)/pipeline/*.sv $(RTL_DIR)/hazard/*.sv $(TB_DIR)/tb_fib30.sv
	./build/fib30/Vtb_fib30
