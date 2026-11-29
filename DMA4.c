#include <stdio.h>
#include <stdlib.h>

int main(){
    int N;
    int Sum = 0;
    float Avg = 0.0;
    printf("Enter number N: ");
    scanf("%d", &N);

    if(N <= 0){
        printf("Invalid Size\n");
        return 1;
    }

    int *ptr = (int *)malloc(N * sizeof(int));

    if(ptr == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    printf("Enter %d Integers: \n", N);
    for(int i = 0; i < N; i++){
        scanf("%d", &ptr[i]);
        Sum += ptr[i];
    }

    Avg = (float)Sum / N;

    printf("Sum is: %d\n", Sum);
    printf("Average is: %.2f\n", Avg);

    free(ptr);
    return 0;

}