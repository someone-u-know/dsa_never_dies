#include<stdio.h>

int main()
{
    int n, i, j;
    float avgWaitingTime = 0, avgTurnaroundTime = 0;
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    int arrivalTime[n], burstTime[n], waitingTime[n], turnaroundTime[n];
    printf("Enter the arrival time and CPU burst time for each process:\n");
    for(i = 0; i < n; i++)
    {
        printf("Arrival time for process P%d: ", i+1);
        scanf("%d", &arrivalTime[i]);
        printf("CPU burst time for process P%d: ", i+1);
        scanf("%d", &burstTime[i]);
    }

    waitingTime[0] = 0;
    for(i = 1; i < n; i++)
    {
        waitingTime[i] = 0;
        for(j = 0; j < i; j++)
        {
            waitingTime[i] += burstTime[j];
        }
        waitingTime[i] -= arrivalTime[i];
    }

    printf("\nProcess\tArrival Time\tBurst Time\tWaiting Time\tTurnaround Time");

    for(i = 0; i < n; i++)
    {
        turnaroundTime[i] = burstTime[i] + waitingTime[i];
        avgWaitingTime += waitingTime[i];
        avgTurnaroundTime += turnaroundTime[i];
        printf("\nP%d\t\t%d\t\t%d\t\t%d\t\t%d", i+1, arrivalTime[i], burstTime[i], waitingTime[i], turnaroundTime[i]);
    }

    avgWaitingTime /= n;
    avgTurnaroundTime /= n;
    printf("\n\nAverage Waiting Time: %0.2f ms", avgWaitingTime);
    printf("\nAverage Turnaround Time: %0.2f ms\n", avgTurnaroundTime);

    return 0;
}
