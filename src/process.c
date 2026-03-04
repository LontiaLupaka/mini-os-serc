#include <stdio.h>
#include <string.h>
#include "../include/process.h"
#include "../include/memory.h"

PCB processes[MAX_PROCESSES];
int process_count = 0;

void create_process() {
    PCB p;
    p.pid = process_count + 1;

    printf("Enter Type (Ambulance/Fire/Police): ");
    scanf("%s", p.type);

    printf("Enter Priority (1-High, 2-Medium, 3-Low): ");
    scanf("%d", &p.priority);

    printf("Enter Burst Time: ");
    scanf("%d", &p.burst_time);

    printf("Enter Memory Required: ");
    scanf("%d", &p.memory_required);

    if (allocate_memory(p.memory_required)) {
        p.remaining_time = p.burst_time;
        p.state = 1;
        processes[process_count++] = p;
        printf("Process Created Successfully!\n");
    } else {
        printf("Not enough memory available!\n");
    }
}

void display_processes() {
    printf("\nPID\tType\tPriority\tBurst\n");
    for (int i = 0; i < process_count; i++) {
        printf("%d\t%s\t%d\t\t%d\n",
               processes[i].pid,
               processes[i].type,
               processes[i].priority,
               processes[i].burst_time);
    }
}