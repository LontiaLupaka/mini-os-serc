#include <stdio.h>
#include "../include/memory.h"

int memory_used = 0;

int allocate_memory(int size) {
    if (memory_used + size <= MEMORY_SIZE) {
        memory_used += size;
        return 1;
    }
    return 0;
}

void show_memory() {
    printf("Memory Used: %d / %d\n", memory_used, MEMORY_SIZE);
}