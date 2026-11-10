#include <stdio.h>
#include <string.h>

char supplierName[5][100];
char supplierEmail[5][100];
char supplierNumber[5][20];
char supplierTown[5][50];
int supplierCount = 0;

void addSupplier();
void displaySupplier();
void searchSupplier();
float calculateVAT(float amount);
float calculateSalary(float basic, float housing, float transport);
float calculateBudget(float revenue, float expenses);
void displayMenu();
void clearInput();

int main(){
int choice;
 float amount, basic, housing, transport, revenue, expenses, balance;

    do{
    displayMenu();
    choice = 0;
    scanf("%d", &choice);
    clearInput();

    switch(choice){
        case 1:
        addSupplier();
        break;

        case 2:
        displaySupplier();
        break;

        case 3:
        searchSupplier();
        break;

    case 4:
        printf("\nEnter the amount: ");
        scanf("%f", &amount);
        printf("VAT: %.2f\n", calculateVAT(amount));
        break;

     case 5:
        printf("\nBasic Salary: ");
        scanf("%f", &basic);
        printf("Housing Allowance: ");
        scanf("%f", &housing);
        printf("Transport Allowance: ");
        scanf("%f", &transport);
        printf("Gross Salary: %.2f\n", calculateSalary(basic, housing, transport));
        break;

            case 6:
            printf("\nEnter the revenue: ");
            scanf("%f", &revenue);
            printf("Enter the Expenses: ");
            scanf("%f", &expenses);
            balance = calculateBudget(revenue, expenses);
            printf("Budget  balance: %.2f\n", balance);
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

            case 7:
            printf("\nGOODBYE.\n");
            break;

            default:
        printf("\nInvalid choice. Please choose/enter 1 to 7.\n");
        }

    } while(choice != 7);

    return 0;
}

void displayMenu(){
printf("\n========================================\n");
printf("MUNICIPAL FINANCIAL MANAGEMENT SYSTEM\n");
printf("========================================\n");
printf("1. Add Supplier\n");
printf("2. Display Supplier\n");
printf("3. Search Supplier\n");
printf("4. Calculate VAT\n");
printf("5. Calculate Salary\n");
printf("6. Calculate Budget\n");
printf("7. Exit\n");
printf("\nEnter choice: ");
}

void clearInput(){
int c;
while((c = getchar()) != '\n' && c != EOF){
}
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

void addSupplier(){
if(supplierCount == 5){
 printf("\nThe supplier list is full.\n");
 return;
  }

    printf("\nEnter the supplier name: ");
    fgets(supplierName[supplierCount], sizeof(supplierName[supplierCount]), stdin);
    supplierName[supplierCount][strcspn(supplierName[supplierCount], "\n")] = '\0';

    printf("Enter the supplier email: ");
    fgets(supplierEmail[supplierCount], sizeof(supplierEmail[supplierCount]), stdin);
    supplierEmail[supplierCount][strcspn(supplierEmail[supplierCount], "\n")] = '\0';

    printf("Enter the suppliers phone: ");
    fgets(supplierNumber[supplierCount], sizeof(supplierNumber[supplierCount]), stdin);
    supplierNumber[supplierCount][strcspn(supplierNumber[supplierCount], "\n")] = '\0';

    printf("Enter the suppliers town: ");
    fgets(supplierTown[supplierCount], sizeof(supplierTown[supplierCount]), stdin);
    supplierTown[supplierCount][strcspn(supplierTown[supplierCount], "\n")] = '\0';

    supplierCount++;
    printf("\nSupplier added.\n");
}

void displaySupplier(){
if(supplierCount == 0){
printf("\nNo suppliers have been added yet.\n");
return;
}

printf("\n---SUPPLIER DETAILS---\n");
for(int i = 0; i < supplierCount; i++){
    printf("\nSupplier %d\n", i + 1);
    printf("Name:   %s\n", supplierName[i]);
    printf("Email:  %s\n", supplierEmail[i]);
    printf("Number: %s\n", supplierNumber[i]);
    printf("Town:   %s\n", supplierTown[i]);
    }
}

void searchSupplier(){
char searchName[100];
int found = 0;

    if(supplierCount == 0){
    printf("\nNo suppliers have been added yet.\n");
    return;
    }

    printf("\nEnter the supplier name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    for(int i = 0; i < supplierCount; i++){
        if(strcmp(supplierName[i], searchName) == 0){
        printf("\nSupplier found: %s, %s\n", supplierName[i], supplierTown[i]);
        found = 1;
        break;
    }
    }

    if(found == 0){
    printf("\nSupplier not found.\n");
    }
}