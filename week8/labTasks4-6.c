#include <stdio.h>

float calculateBudget(float revenue, float expenses);
void displayMenu();
int searchEmployee(int id, int ids[], int size);

int main(){

    float revenue, expenses, balance;
    int choice, searchID, position;
    int employeeIDs[] = {101, 102, 103, 104, 105};
    int size = sizeof(employeeIDs) / sizeof(employeeIDs[0]);

    printf("Enter the revenue: ");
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

    displayMenu();
    scanf("%d", &choice);
    printf("You chose option %d.\n", choice);

    printf("\nEnter the employee ID: ");
    scanf("%d", &searchID);

    position = searchEmployee(searchID, employeeIDs, size);

    if(position != -1){
    printf("Employee found at position %d.\n", position);
    }
    else{
    printf("Employee not found.\n");
    }

return 0;
}

float calculateBudget(float revenue, float expenses){
return revenue - expenses;
}

void displayMenu(){
    printf("\n==================================\n");
    printf("MUNICIPAL FINANCIAL MANAGEMENT\n");
    printf("==================================\n");
    printf("1. Calculate the VAT\n");
    printf("2. Calculate the Salary\n");
    printf("3. Calculate the Budget\n");
    printf("4. Exit\n");
    printf("\nEnter your choice: ");
}

int searchEmployee(int id, int ids[], int size){
    for(int i = 0; i < size; i++){
        if(ids[i] == id){
            return i;
        }
    }
    return -1;
}  