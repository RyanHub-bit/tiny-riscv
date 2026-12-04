# tiny-riscv

An independent educational RISC-V CPU project.

## Status

Repository scaffold only. RTL and testbench files are empty placeholders.
No CPU implementation, executable program image, or build flow is included yet.

## Layout

- rtl/: CPU modules
- rtl/pipeline/: pipeline registers
- rtl/hazard/: forwarding and hazard control
- tb/: SystemVerilog testbench
- sim/: simulation drivers and scripts
- program/: program images (add test.hex when a valid program is ready)
- docs/: design notes
- build/: generated outputs, ignored by Git

## Version control

Default branch: main.
RTL sources and program images are tracked; generated outputs are ignored.
