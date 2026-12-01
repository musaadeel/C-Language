#include <stdio.h>

int main(){

    FILE *fptr;
    fptr = fopen("mock.txt", "r");

    if(fptr == NULL){
        printf("File not found!\n");
        return 1;
    }

    char ch;
    int count_char = 0;
    int lines = 0;
    int vowels_count = 0;

    while(ch = fgetc(fptr) != EOF){

        count_char++;

        if(ch == '\n'){
            lines++;
        }

        if(ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' || ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O' || ch == 'u' || ch == 'U'){
            vowels_count++;
        }

    }

    fclose(fptr);

    printf("Characters: %d\n", count_char);
    printf("Lines: %d\n", lines);
    printf("Vowels: %d\n", vowels_count);

    return 0;
    
}