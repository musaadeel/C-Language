#include <stdio.h>

int main(){

    FILE *fptr;
    fptr = fopen("Student.txt", "w");

    if(fptr == NULL){
        printf("File Opening Failed!");
        return 1;
    }

    fprintf(fptr, "%s", "Musa\n");
    fprintf(fptr, "%s", "Dawood\n");
    fprintf(fptr, "%s", "Essa\n");
    fprintf(fptr, "%s", "Ibrahim\n");
    fprintf(fptr, "%s", "Zarar\n");

    fclose(fptr);

    fptr = fopen("Student.txt", "r");
    if(fptr == NULL){
        printf("File Opening Failed!");
        return 1;
    }
    char Students[5][20];

    for(int i = 0; i < 5; i++){
        fscanf(fptr, "%19s", &Students[i]);
        printf("Student %d: %s\n", i + 1, Students[i]);
    }

    fclose(fptr);
    return 0;

}