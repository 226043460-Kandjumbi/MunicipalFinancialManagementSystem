#include <stdio.h>
#include <string.h>

int main(){

    char supplierName[5][100];
    char supplierEmail[5][100];
    char supplierNumber[5][20];
    char supplierTown[5][50];
    char searchName[100];
    int found; 

    for(int i = 0; i < 5; i++){
      printf("\nSupplier %d\n", i + 1);

      printf("Enter the supplier name: ");
      fgets(supplierName[i], sizeof(supplierName[i]), stdin);
      supplierName[i][strcspn(supplierName[i], "\n")] = '\0';
    
      printf("Enter the supplier email: ");
      fgets(supplierEmail[i], sizeof(supplierEmail[i]), stdin);
      supplierEmail[i][strcspn(supplierEmail[i], "\n")] = '\0';

      printf("Enter the suppliers phone: ");
      fgets(supplierNumber[i], sizeof(supplierNumber[i]), stdin);
      supplierNumber[i][strcspn(supplierNumber[i], "\n")] = '\0';

      printf("Enter the suppliers town: ");
      fgets(supplierTown[i], sizeof(supplierTown[i]), stdin);
      supplierTown[i][strcspn(supplierTown[i], "\n")] = '\0';
      }

      printf("\n---ALL SUPPLIERS---\n");
      for(int i = 0; i < 5; i++){
        printf("\nSupplier %d\n", i + 1);
        printf("Name:   %s\n", supplierName[i]);
        printf("Email:  %s\n", supplierEmail[i]);
        printf("Number: %s\n", supplierNumber[i]);
        printf("Town:   %s\n", supplierTown[i]);
        }

    printf("\nEnter the supplier name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    found = 0;

    for(int i = 0; i < 5; i++){
        if(strcmp(supplierName[i], searchName) == 0){
          printf("\nSupplier found: %s, %s\n", supplierName[i], supplierTown[i]);
          found = 1;
          break;
          }
        }

    if(found == 0){
        printf("\nSupplier not found.\n");
    }

    return 0;
} 
