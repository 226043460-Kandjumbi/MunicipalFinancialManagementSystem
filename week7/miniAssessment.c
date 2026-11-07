#include <stdio.h>
#include <string.h>
int main(){

    char supplierName[100];
    char supplierEmail[100];
    char supplierNumber[20];
    char supplierTown[50];
    char nameCopy[100];
    char searchName[100];

printf("Enter the supplier name: ");
fgets(supplierName, sizeof(supplierName), stdin);
supplierName[strcspn(supplierName, "\n")] = '\0';

printf("Enter the supplier email: ");
fgets(supplierEmail, sizeof(supplierEmail), stdin);

printf("Enter the suppliers phone: ");
fgets(supplierNumber, sizeof(supplierNumber), stdin);

printf("Enter the suppliers town: ");
fgets(supplierTown, sizeof(supplierTown), stdin);

printf("\n---SUPPLIER DETAILS---\n");
printf("Name:   %s\n", supplierName);
printf("Email:  %s", supplierEmail);
printf("Number: %s", supplierNumber);
printf("Town:   %s", supplierTown);

printf("\nName length: %zu\n", strlen(supplierName));

strcpy(nameCopy, supplierName);
printf("Copy of name: %s\n", nameCopy);

printf("\nEnter the supplier name to search: ");
fgets(searchName, sizeof(searchName), stdin);
searchName[strcspn(searchName, "\n")] = '\0';

if(strcmp(nameCopy, searchName) == 0){
    printf("\nSupplier found.\n");
    }
    else{
    printf("\nSupplier not found.\n");
    }

    return 0;
}