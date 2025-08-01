#include <stdio.h>

#define MAX_PROCESS 10
#define QUANTUM_TIME 2

struct process {
    int process_id;
    int burst_time;
    int remaining_time;
    int arrival_time;
};

int main() {
    int n, i, j, total_time = 0, time, count = 0, quantum = QUANTUM_TIME, wait_time = 0, turnaround_time = 0;
    float avg_wait_time, avg_turnaround_time;
    struct process p[MAX_PROCESS], temp;
    
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        printf("Enter arrival time and burst time for Process %d: ", i + 1);
        scanf("%d %d", &p[i].arrival_time, &p[i].burst_time);
        p[i].process_id = i + 1;
        p[i].remaining_time = p[i].burst_time;
    }
    
    // Sort the processes based on arrival time using bubble sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (p[j].arrival_time > p[j + 1].arrival_time) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
    
    printf("\nProcess Execution Order: ");
    printf("%d ", p[0].process_id);
    
    for (time = p[0].arrival_time; count != n; ) {
        if (p[count].remaining_time <= quantum && p[count].remaining_time > 0) {
            time += p[count].remaining_time;
            p[count].remaining_time = 0;
            printf("%d ", p[count].process_id);
            count++;
            quantum = QUANTUM_TIME;
        } else if (p[count].remaining_time > 0) {
            p[count].remaining_time -= quantum;
            time += quantum;
            printf("%d ", p[count].process_id);
            quantum = QUANTUM_TIME;
        }
        
        if (count == n) {
            break;
        }
        
        for (i = count + 1; i < n; i++) {
            if (p[i].arrival_time <= time) {
                printf("%d ", p[i].process_id);
                count++;
            }
        }
        
        quantum--;
        
        if (quantum == 0) {
            quantum = QUANTUM_TIME;
        }
    }
    
    for (i = 0; i < n; i++) {
        wait_time += (time - p[i].arrival_time - p[i].burst_time);
        turnaround_time += (time - p[i].arrival_time);
    }
    
    avg_wait_time = (float) wait_time / n;
    avg_turnaround_time = (float) turnaround_time / n;
    
    printf("\n\nAverage Waiting Time: %.2f", avg_wait_time);
    printf("\nAverage Turnaround Time: %.2f\n", avg_turnaround_time);
    
    return 0;
}