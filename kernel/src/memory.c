#include "kernel.h"
#include <stddef.h>
#include <stdint.h>

extern uint8_t _binary_end;
static uint8_t *heap_ptr;
static uint8_t *heap_end;

void memory_init(void) {
    heap_ptr = (uint8_t*)&_binary_end;
    heap_end = heap_ptr + 1024*1024;
}

void *kmalloc(size_t size) {
    if (!heap_ptr) return 0;
    size_t align = 8;
    size_t s = (size + (align-1)) & ~(align-1);
    if (heap_ptr + s > heap_end) return 0;
    void *r = heap_ptr;
    heap_ptr += s;
    return r;
}
