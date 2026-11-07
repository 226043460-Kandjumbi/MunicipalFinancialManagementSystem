#include <stdio.h>
#include <string.h>
int main(){

    char supplierName[100] = "";
    char supplierEmail[100] = "";
    char supplierNumber[20] = "";
    char supplierTown[50] = "";
    char tempName[100];
    char searchName[100];
    char supplierDescription[250];
    char line[20];
    int choice = 0;
    int supplierAdded = 0;

        do{
        printf("\n================================\n");
        printf("MUNICIPAL FINANCIAL MANAGEMENT\n");
        printf("================================\n\n");
        printf("1. Add Supplier\n");
        printf("2. Display Supplier\n");
        printf("3. Search Supplier\n");
        printf("4. Show Name Length\n");
        printf("5. Exit\n\n");
        printf("Enter choice: ");

        fgets(line, sizeof(line), stdin);
        if(sscanf(line, "%d", &choice) != 1){
        choice = 0;
        }

        switch(choice){

        case 1:
         printf("\nEnter the supplier name: ");
        fgets(tempName, sizeof(tempName), stdin);
        tempName[strcspn(tempName, "\n")] = '\0';
        strcpy(supplierName, tempName);

        printf("Enter the supplier email: ");
        fgets(supplierEmail, sizeof(supplierEmail), stdin);
        supplierEmail[strcspn(supplierEmail, "\n")] = '\0';

        printf("Enter the suppliers phone: ");
        fgets(supplierNumber, sizeof(supplierNumber), stdin);
        supplierNumber[strcspn(supplierNumber, "\n")] = '\0';

        printf("Enter the suppliers town: ");
        fgets(supplierTown, sizeof(supplierTown), stdin);
        supplierTown[strcspn(supplierTown, "\n")] = '\0';

        supplierAdded = 1;
            printf("\nSupplier added.\n");
            break;

        case 2:
         if(supplierAdded == 0){
        printf("\nNo supplier has been added yet.\n");
        }
         else{
         printf("\n---SUPPLIER DETAILS---\n");
        printf("Name:   %s\n", supplierName);
        printf("Email:  %s\n", supplierEmail);
        printf("Number: %s\n", supplierNumber);
         printf("Town:   %s\n", supplierTown);

         strcpy(supplierDescription, supplierName);
        strcat(supplierDescription, " operates in ");
        strcat(supplierDescription, supplierTown);
        strcat(supplierDescription, ".");
        printf("\n%s\n", supplierDescription);
        }
        break;
        case 3:
         if(supplierAdded == 0){
        printf("\nNo supplier has been added yet.\n");
        }
        else{
        printf("\nEnter the supplier name to search: ");
        fgets(searchName, sizeof(searchName), stdin);
         searchName[strcspn(searchName, "\n")] = '\0';

         if(strcmp(supplierName, searchName) == 0){
        printf("\nSupplier found.\n");
       }
         else{
         printf("\nSupplier not found.\n");
        }
         }
         break;
   case 4:
     if(supplierAdded == 0){
     printf("\nNo supplier has been added yet.\n");
    }
    else{
    printf("\nName length: %zu\n", strlen(supplierName));
    }
    break;
case 5:
printf("\nGoodbye.\n");
break;
default:
printf("\nInvalid choice. Please enter 1 to 5.\n");
 }

 } while(choice != 5);

 return 0;
}