#include <stdio.h>
#include <stdlib.h>

int main(){

    int capacity = 2;
    int count = 0;
    int bpm, i, peak;
    int *readings, *temp;

    readings = (int *)calloc(capacity, sizeof(int));

    if(readings == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    printf("Enter BPM Readings (-1 to stop): ");
    scanf("%d", &bpm);

    while(bpm != -1){

        if(count == capacity){

            capacity = capacity * 2;
            temp = (int *)realloc(readings, capacity * sizeof(int));
            if(temp == NULL){
                printf("Memory Allocation Failed!\n");
                return 1;
            }

            readings = temp;

        }
        readings[count] = bpm;
        count++;
        printf("Enter BPM Readings (-1 to stop): ");
        scanf("%d", &bpm);
    }

    if(count == 0){
        printf("No readings recorded\n");
    }
    else{
        peak = 0;
        for(i = 0; i < count; i++){
            if(readings[i] > peak){
                peak = readings[i];
            }
        }
        printf("Recordings: %d\n", count);
        printf("Peak BPM: %d", peak);
    }

    free(readings);
    return 0;

}
