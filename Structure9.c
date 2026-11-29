#include <stdio.h>

typedef struct Employee{

    char Name[20];
    int ID;
    int Salary;

} emp;

void Highest_Salary(emp Data[]);

int main(){

    emp Data[5];
    Data[0] = (emp){"Musa", 3023, 120000};
    Data[1] = (emp){"Dawood", 3033, 110000};
    Data[2] = (emp){"Essa", 3043, 100000};
    Data[3] = (emp){"Ibrahim", 3053, 90000};
    Data[4] = (emp){"Zarar", 3063, 80000};
    Highest_Salary(Data);

}

void Highest_Salary(emp Data[]){
    int max = 0;
    int index = 0;
    for(int i = 0; i < 5; i++){
        if(Data[i].Salary > max){
            max = Data[i].Salary;
            index = i;
        }
    }

    printf("Highest Salary is: %d of Employee Name: %s", max, Data[index].Name);

}