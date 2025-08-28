#include "../include/kernel.h"
#include <stdint.h>

#define PCI_CONFIG_ADDRESS 0xCF8
#define PCI_CONFIG_DATA 0xCFC

static inline void outl(uint16_t port, uint32_t val) {
    __asm__ volatile ("outl %0, %1" :: "a"(val), "Nd"(port));
}
static inline uint32_t inl(uint16_t port) {
    uint32_t val;
    __asm__ volatile ("inl %1, %0" : "=a"(val) : "Nd"(port));
    return val;
}

uint32_t pci_read(uint8_t bus, uint8_t slot, uint8_t func, uint8_t off) {
    uint32_t addr = (uint32_t)(1u<<31) | ((uint32_t)bus<<16) | ((uint32_t)slot<<11) | ((uint32_t)func<<8) | (off & 0xFC);
    outl(PCI_CONFIG_ADDRESS, addr);
    return inl(PCI_CONFIG_DATA);
}

void pci_scan_bus(void) {
    for (uint8_t bus = 0; bus < 1; ++bus) {
        for (uint8_t slot = 0; slot < 32; ++slot) {
            uint32_t v = pci_read(bus, slot, 0, 0x00);
            uint16_t vendor = v & 0xFFFF;
            if (vendor != 0xFFFF) {
                uint16_t device = (v>>16) & 0xFFFF;
                kprintf("PCI device bus %u slot %u vendor 0x%x device 0x%x\n", bus, slot, vendor, device);
            }
        }
    }
}
