.global kernel_entry
kernel_entry:
    cli
    xor %rbp, %rbp
    lea stack_top(%rip), %rsp
    push %rax
    push %rbx
    push %rcx
    push %rdx
    push %rsi
    push %rdi
    push %r8
    push %r9
    push %r10
    push %r11
    push %r12
    push %r13
    push %r14
    push %r15
    extern kernel_main
    call kernel_main
halt:
    hlt
    jmp halt

.section .bss
.align 16
stack:
    .space 65536
stack_top:
