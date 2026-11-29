#include <stdio.h>
#include <string.h>

int main(){

    char Names[10][20];
    for(int i = 0; i < 10; i++){
        printf("Enter Name %d: ", i + 1);
        scanf("%19s", &Names[i]);
    }

    char temp[20]; 

    for(int i = 0; i < 10 - 1; i++){
        for(int j = 0; j < 10 - i - 1; j++){
            if(strcmp(Names[j], Names[j + 1]) > 0){
                strcpy(temp, Names[j]);
                strcpy(Names[j], Names[j + 1]);
                strcpy(Names[j + 1], temp);
            }
        }   
    }

    printf("After Sorting Alphabetically: \n");
    for(int i = 0; i < 10; i++){
        printf("%s\n", Names[i]);
    }

    return 0;

}