#include <stdio.h>
int main() {
    int n, bt[10], pr[10], pid[10];
    int wt = 0, tw = 0, tt = 0, t;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("Enter burst time and priority of P%d: ", i+1);
        scanf("%d%d", &bt[i], &pr[i]);
    }

    // Sort according to priority
    for(int i = 0; i < n; i++)
        for(int j = i+1; j < n; j++)
            if(pr[i] > pr[j]) {
                t = pr[i]; pr[i] = pr[j]; pr[j] = t;
                t = bt[i]; bt[i] = bt[j]; bt[j] = t;
                t = pid[i]; pid[i] = pid[j]; pid[j] = t;
            }

    printf("\nPID\tBT\tPR\tWT\tTAT\n");

    for(int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\n",
               pid[i], bt[i], pr[i], wt, wt + bt[i]);

        tw += wt;
        tt += wt + bt[i];
        wt += bt[i];
    }

    printf("Average WT = %.2f\n", (float)tw/n);
    printf("Average TAT = %.2f\n", (float)tt/n);

    return 0;
}
