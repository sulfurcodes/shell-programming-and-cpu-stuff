#include <stdio.h>
#include <stdlib.h>
int mutex=1, full=0, empty=3, x=0;
int wait(int num) {
    return --num;
}
int signal(int num) {
    return ++num;
}
void producer() {
    mutex=wait(mutex);
    full=signal(full);
    empty=wait(empty);
    x++;
    printf("Produced item %d\n", x);
    mutex=signal(mutex);
}
void consumer() {
    mutex=wait(mutex);
    full=wait(full);
    empty=signal(empty);
    printf("Consumed item %d\n", x);
    x--;
    mutex=signal(mutex);
}
int main() {
    int n;
    while (1) {
        printf("\n1.PRODUCER\n2.CONSUMER\n3.EXIT\n");
        printf("Enter choice: ");
        scanf("%d", &n);
        switch(n) {
            case 1:
                if (mutex==1 && empty!=0)
                    producer();
                else
                    printf("Buffer is full\n");
                break;
            case 2:
                if (mutex==1 && full!=0)
                    consumer();
                else
                    printf("Buffer is empty\n");
                break;

            case 3:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}
// mutex = remote access to buffer
// full = number of full slots in buffer
// empty = number of empty slots in buffer
// x = item count