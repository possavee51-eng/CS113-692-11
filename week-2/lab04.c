#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main(){
    char salary_text[100];
    float tax, salary;

    fgets(salary_text, 100, stdin);
    salary = atof(salary_text);

    if (salary < 0){
        printf("Error: Salary must be greater or equal to 0");
        return 0;
    }
    else if (salary > 300000){
        tax = 15000 + (salary - 300000) * 0.10;
    }
    else {
        tax = salary * 0.05;
    }

    printf("%.2f", tax);
    return 0;
}



