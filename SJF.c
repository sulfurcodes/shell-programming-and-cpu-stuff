#include <stdio.h>
int main() {
    int n, bt[10], pid[10], wt = 0, tw = 0, tt = 0, temp;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    if (n < 1 || n > 10) return 0;
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("Enter burst time of P%d: ", pid[i]);
        scanf("%d", &bt[i]);
    }
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (bt[i] > bt[j]) {
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = pid[i]; pid[i] = pid[j]; pid[j] = temp;
            }
    printf("\nPID\tBT\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", pid[i], bt[i], wt, wt + bt[i]);
        tw += wt;
        tt += wt + bt[i];
        wt += bt[i];
    }
    printf("Average WT = %.2f\n", (float)tw/n);
    printf("Average TAT = %.2f\n", (float)tt/n);
    return 0;
}
// bt = burst time
// wt = wait time
// tw = total wait time
// tt = total turnover time