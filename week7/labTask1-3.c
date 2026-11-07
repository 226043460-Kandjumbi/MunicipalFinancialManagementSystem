#include <stdio.h>
#include <string.h>

int main(){

    char supplierName[100];
    char supplierEmail[100];
    char supplierNumber[20];
    char supplierTown[50];
    char searchName[100];
    char supplier1[] = "ABC Office Supplies";
    char supplier2[] = "Namibia Stationery";

    printf("Enter the supplier name: ");
    fgets(supplierName, sizeof(supplierName), stdin);
    supplierName[strcspn(supplierName, "\n")] = '\0';

    printf("Enter the supplier email: ");
    fgets(supplierEmail, sizeof(supplierEmail), stdin);
    supplierEmail[strcspn(supplierEmail, "\n")] = '\0';

    printf("Enter the suppliers phone: ");
    fgets(supplierNumber, sizeof(supplierNumber), stdin);
    supplierNumber[strcspn(supplierNumber, "\n")] = '\0';

    printf("Enter the suppliers town: ");
    fgets(supplierTown, sizeof(supplierTown), stdin);
    supplierTown[strcspn(supplierTown, "\n")] = '\0';

    printf("\n---SUPPLIER DETAILS---\n");
    printf("Name:   %s\n", supplierName);
    printf("Email:  %s\n", supplierEmail);
    printf("Number: %s\n", supplierNumber);
    printf("Town:   %s\n", supplierTown);

    printf("\nName length: %zu\n", strlen(supplierName));
    printf("Email length: %zu\n", strlen(supplierEmail));
    printf("Town length: %zu\n", strlen(supplierTown));

    printf("\nEnter the supplier name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    if(strcmp(searchName, supplier1) == 0 || strcmp(searchName, supplier2) == 0){
        printf("\nSupplier found.\n");
    }
    else{
        printf("\nSupplier not found.\n");
    }

    return 0;
}
