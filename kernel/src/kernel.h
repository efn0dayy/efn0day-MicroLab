#ifndef KERNEL_H
#define KERNEL_H
#include <stddef.h>
#include <stdint.h>
void kernel_main(void *mb);
void serial_init(void);
void serial_write_char(char c);
void kputhex(uint8_t b);
void kprintf(const char *fmt, ...);
void gdt_init(void);
void idt_init(void);
void pit_init(void);
void memory_init(void);
void *kmalloc(size_t size);
void irq_common_handler(void);
void pci_scan_bus(void);
extern uint8_t _binary_end;
#endif
