.global _start
_start:
    cli
    xor %rbp, %rbp
    lea stack_top(%rip), %rsp
    extern kernel_entry
    jmp kernel_entry

.section .bss
.align 16
stack:
    .space 32768
stack_top:
