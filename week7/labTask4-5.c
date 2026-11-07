#include <stdio.h>
#include <string.h>

int main(){

    char supplierName[100];
    char backupName[100];
    char supplierTown[50];
    char supplierDescription[200];

    printf("Enter the supplier name: ");
    fgets(supplierName, sizeof(supplierName), stdin);
    supplierName[strcspn(supplierName, "\n")] = '\0';

    strcpy(backupName, supplierName);

    printf("\nOriginal: %s\n", supplierName);
    printf("Backup: %s\n", backupName);

    printf("\nEnter the suppliers town: ");
    fgets(supplierTown, sizeof(supplierTown), stdin);
    supplierTown[strcspn(supplierTown, "\n")] = '\0';

    strcpy(supplierDescription, supplierName);
    strcat(supplierDescription, " operates in ");
    strcat(supplierDescription, supplierTown);
    strcat(supplierDescription, ".");

    printf("\n%s\n", supplierDescription);

    return 0;
}