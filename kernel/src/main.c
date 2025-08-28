#include "kernel.h"
#include <stdint.h>
#include <stddef.h>

extern void jit_execute(const uint8_t *code, size_t len);

static const uint8_t demo_code[] = {0x01,0x02,0x03,0x04,0x05,0x7F,0x80};

void kernel_main(void *mb) {
    (void)mb;
    serial_init();
    kprintf("efn0day MicroLab boot\n");
    gdt_init();
    idt_init();
    pit_init();
    memory_init();
    pci_scan_bus();
    kprintf("Calling JIT\n");
    jit_execute(demo_code, sizeof(demo_code));
    for(;;) {
        __asm__ volatile("hlt");
    }
}
