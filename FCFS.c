#include <stdio.h>
int main() {
    int n, bt[10], wt = 0, tw = 0, tt = 0;
    printf("Enter number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10) return 0;
    for (int i = 0; i < n; i++) {
        printf("Enter burst time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
    }
    printf("\nPID\tBT\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\n", i + 1, bt[i], wt, wt + bt[i]);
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