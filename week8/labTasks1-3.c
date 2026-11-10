#include <stdio.h>

void displayWelcome();
float calculateVAT(float amount);
float calculateSalary(float basic, float housing, float transport);

int main(){

    float amount, basic, housing, transport;

    displayWelcome();

    printf("\nEnter the amount: ");
    scanf("%f", &amount);
    printf("VAT: %.2f\n", calculateVAT(amount));

    printf("\nBasic salary: ");
    scanf("%f", &basic);
    printf("Housing allowance: ");
    scanf("%f", &housing);
    printf("Transport allowance: ");
    scanf("%f", &transport);
    printf("Gross salary: %.2f\n", calculateSalary(basic, housing, transport));

    return 0;
}

void displayWelcome(){
    printf("Welcome to the Municipal Financial Management System\n");
}

float calculateVAT(float amount){
    return amount * 0.15;
}

float calculateSalary(float basic, float housing, float transport){
    return basic + housing + transport;
}