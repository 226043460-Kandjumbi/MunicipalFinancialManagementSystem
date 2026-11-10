#include <stdio.h>

float calculateVAT(float amount);
float calculateSalary(float basic, float housing, float transport);
float calculateBudget(float revenue, float expenses);
int searchEmployee(int id, int ids[], int size);
void displayMenu();

int main(){

    int choice, searchID, position;
    float amount, basic, housing, transport, revenue, expenses, balance;
    int employeeIDs[] = {101, 102, 103, 104, 105};
    int size = sizeof(employeeIDs) / sizeof(employeeIDs[0]);

    do{
    displayMenu();
    scanf("%d", &choice);

    switch(choice){

    case 1:
    printf("\nEnter the amount: ");
    scanf("%f", &amount);
    printf("VAT: %.2f\n", calculateVAT(amount));
    break;

    case 2:
    printf("\nBasic salary: ");
    scanf("%f", &basic);
    printf("Housing allowance: ");
    scanf("%f", &housing);
    printf("Transport allowance: ");
    scanf("%f", &transport);
    printf("Gross salary: %.2f\n", calculateSalary(basic, housing, transport));
    break;

    case 3:
    printf("\nEnter the revenue: ");
    scanf("%f", &revenue);
    printf("Enter the expenses: ");
    scanf("%f", &expenses);
    balance = calculateBudget(revenue, expenses);
    printf("Budget balance: %.2f\n", balance);
    if(balance > 0){
        printf("SURPLUS\n");
    }
    else if(balance < 0){
        printf("DEFICIT\n");
    }
    else{
    printf("BALANCED\n");
        }
    break;

    case 4:
    printf("\nEnter the employee ID: ");
    scanf("%d", &searchID);
    position = searchEmployee(searchID, employeeIDs, size);
    if(position != -1){
        printf("Employee found at position %d.\n", position);
        }
    else{
        printf("Employee not found.\n");
    }
    break;

    case 5:
    printf("\nGoodbye.\n");
    break;

    default:
    printf("\nInvalid choice.\n");
    }

} while(choice != 5);

    return 0;
}

float calculateVAT(float amount){
return amount * 0.15;
}

float calculateSalary(float basic, float housing, float transport){
return basic + housing + transport;
}

float calculateBudget(float revenue, float expenses){
return revenue - expenses;
}

int searchEmployee(int id, int ids[], int size){
for(int i = 0; i < size; i++){
    if(ids[i] == id){
    return i;
    }
}
    return -1;
}

void displayMenu(){
    printf("\n==================================\n");
    printf("MUNICIPAL FINANCIAL MANAGEMENT\n");
    printf("==================================\n");
    printf("1. Calculate VAT\n");
    printf("2. Calculate Salary\n");
    printf("3. Calculate Budget\n");
    printf("4. Search Employee\n");
    printf("5. Exit\n");
    printf("\nEnter choice: ");
} 