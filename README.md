# efn0day-MicroLab

**Author: efn0day**  
**Project: Experimental Multi-Language Microkernel**

---

## Description

`efn0day-MicroLab` is an experimental microkernel project created by **efn0day**.  
It combines multiple languages and technologies to build a minimal but functional kernel, including:

- **ASM**: for the bootloader and interrupt handling.  
- **C**: for the core kernel and basic drivers (PCI, memory, PIT, etc.).  
- **Rust**: for an integrated JIT engine capable of executing code safely.  
- **Python/Bash**: for build tools, disk image creation, and testing scripts.  

The project is designed to run in **QEMU** and provides a full environment to experiment with kernel operation, memory management, IRQ handling, and a small JIT.

---

## Project Structure

