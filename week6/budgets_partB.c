#include <stdio.h>
#define NUM_BUDGETS 10

int main(){

    float budgets[NUM_BUDGETS];
    float total = 0, average, temp;

    for (int i = 0; i < NUM_BUDGETS; i++)
    {
        printf("Enter budget for department %d: ", i + 1);
        scanf("%f", &budgets[i]);
    }

    printf("\nDepartment Budgets\n");
    for (int i = 0; i < NUM_BUDGETS; i++)
    {
        printf("%.2f\n", budgets[i]);
        total = total + budgets[i];
    }
    average = total / NUM_BUDGETS;
    printf("\nTotal budget: %.2f\n", total);
    printf("Average budget: %.2f\n", average);

    for (int i = 0; i < NUM_BUDGETS - 1; i++)
    {
        for (int j = 0; j < NUM_BUDGETS - i - 1; j++)
        {
            if (budgets[j] > budgets[j + 1])
            {
                temp = budgets[j];
                budgets[j] = budgets[j + 1];
                budgets[j + 1] = temp;
            }
        }
    }

    printf("\nSorted budgets (lowest to highest):\n");
    for (int i = 0; i < NUM_BUDGETS; i++)
    {
        printf("%.2f\n", budgets[i]);
    }

    return 0;
}