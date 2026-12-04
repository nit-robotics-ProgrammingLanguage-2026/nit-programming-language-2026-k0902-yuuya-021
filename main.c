#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    double sum = 0.0;
    double avg;

    scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }

    for (i = 0; i < NUM; i++) {
        sum += data[i];
    }

    avg = sum / NUM;
    printf("%.2f\n", avg);
    return 0;
}
