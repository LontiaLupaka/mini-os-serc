#ifndef PROCESS_H
#define PROCESS_H

#define MAX_PROCESSES 20

typedef struct {
    int pid;
    char type[20];
    int priority;
    int burst_time;
    int remaining_time;
    int waiting_time;
    int turnaround_time;
    int memory_required;
    int state;   // 0-New, 1-Ready, 2-Running, 3-Terminated
} PCB;

extern PCB processes[MAX_PROCESSES];
extern int process_count;

void create_process();
void display_processes();

#endif