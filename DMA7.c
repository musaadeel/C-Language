#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char *password, *temp;
    password = (char *)malloc(100 * sizeof(char));
    
    if(password == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    printf("Enter Password: ");
    scanf("%99s", password);

    int length = strlen(password);

    temp = (char *)realloc(password, length + 1);
    if(temp == NULL){
        printf("Memory Allocation Failed!\n");
        return 1;
    }

    password = temp;

    if(strcmp(password, "Karachi2026") == 0){
        printf("Allocated Bytes: %d\n", length + 1);
        printf("Valid Password");
    }
    else{
        printf("Invalid Password");
    }

    free(password);
    return 0;

}
