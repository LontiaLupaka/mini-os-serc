#include <stdio.h>
#include "../include/process.h"
#include "../include/scheduler.h"
#include "../include/memory.h"
#include "../include/deadlock.h"
#include "../include/ipc.h"

int main() {
    int choice;

    while (1) {
        printf("\n===== SERC MINI OS =====\n");
        printf("1. Create Process\n");
        printf("2. Display Processes\n");
        printf("3. FCFS Scheduling\n");
        printf("4. SJF Scheduling\n");
        printf("5. Priority Scheduling\n");
        printf("6. Round Robin\n");
        printf("7. Show Memory Usage\n");
        printf("8. Deadlock Check\n");
        printf("9. Send Message\n");
        printf("10. Exit\n");

        scanf("%d", &choice);

        switch(choice) {
            case 1: create_process(); break;
            case 2: display_processes(); break;
           /*case 3: schedule_fcfs(); break;
            case 4: schedule_sjf(); break;
            case 5: schedule_priority(); break;
            case 6: schedule_round_robin(); break;
            case 7: show_memory(); break;
            case 8: bankers_algorithm(); break;
            case 9: send_message(1, 2, "Emergency Update"); break;*/
            case 10: return 0;
            default: printf("Invalid option\n");
        }
    }
}