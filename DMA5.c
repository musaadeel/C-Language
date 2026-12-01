#include <stdio.h>
#include <stdlib.h>

int main(){
    int n1, n2;
    printf("Enter initial number of elements: ");
    scanf("%d", &n1);

    if(n1 <= 0){
        printf("Invalid Size\n");
        return 1;
    }

    int *arr;
    arr = (int *)malloc(n1 * sizeof(int));

    if(arr == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    printf("Enter %d Integers: \n", n1);
    for(int i = 0; i < n1; i++){
        scanf("%d", &arr[i]);
    }

    printf("Enter the new size of array: ");
    scanf("%d", &n2);

    if(n2 <= 0){
        printf("Invalid Size\n");
        return 1;
    }

    int *temp;

    temp = (int *)realloc(arr, n2 * sizeof(int));

    if(temp == NULL){
        printf("Memory Allocation Failed!\n");
        free(arr);
        return 1;
    }

    arr = temp;

    if(n2 > n1){
        printf("Enter %d more integers: \n", n2 - n1);
        for(int i = n1; i < n2; i++){
             scanf("%d", &arr[i]);
        }
    }

    int arr2[n2];
    int count = 0;
    int found;

    for(int i = 0; i < n2; i++){
        found = 0;
        for(int j = 0; j < count; j++){
            if(arr[i] == arr2[j]){
                found = 1;
                break;
            }
        }

        if(found == 0){
            arr2[count] = arr[i];
            count++;
        }

    }


    printf("Array with no duplicates: \n");
    for(int i = 0; i < count; i++){
        printf("%d\n", arr2[i]);
    }

    free(arr);
    return 0;

}