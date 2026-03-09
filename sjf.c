#include <stdio.h>

int main() {
    int n, i, j, time = 0, min, index;
    char pid[10][10];
    int at[10], bt[10], wt[10], tat[10], done[10] = {0};
    float avg_wt = 0, avg_tat = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%s %d %d", pid[i], &at[i], &bt[i]);
    }

    int completed = 0;

    while(completed < n) {
        min = 9999;
        index = -1;

        for(i = 0; i < n; i++) {
            if(at[i] <= time && done[i] == 0) {
                if(bt[i] < min) {
                    min = bt[i];
                    index = i;
                }
            }
        }

        if(index == -1) {
            time++;
        }
        else {
            wt[index] = time - at[index];
            time += bt[index];
            tat[index] = wt[index] + bt[index];
            done[index] = 1;
            completed++;
        }
    }

    printf("Waiting Time:\n");
    for(i = 0; i < n; i++) {
        printf("%s %d\n", pid[i], wt[i]);
        avg_wt += wt[i];
    }

    printf("Turnaround Time:\n");
    for(i = 0; i < n; i++) {
        printf("%s %d\n", pid[i], tat[i]);
        avg_tat += tat[i];
    }

    printf("Average Waiting Time: %.2f\n", avg_wt / n);
    printf("Average Turnaround Time: %.2f\n", avg_tat / n);

    return 0;
}
