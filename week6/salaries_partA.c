#include <stdio.h>

#define NUM_SALARIES 50

int main()
{
    float salaries[NUM_SALARIES];
    float total = 0, average, highest, lowest, searchValue;
    int found = 0;

    for (int i = 0; i < NUM_SALARIES; i++)
    {
        printf("Enter salary %d: ", i + 1);
        scanf("%f", &salaries[i]);
    }

    highest = salaries[0];
    lowest = salaries[0];

    printf("\nEmployee Salaries\n");
    for (int i = 0; i < NUM_SALARIES; i++)
    {
        printf("%.2f\n", salaries[i]);
        total = total + salaries[i];
        if (salaries[i] > highest) highest = salaries[i];
        if (salaries[i] < lowest) lowest = salaries[i];
    }

    average = total / NUM_SALARIES;
    printf("\nAverage salary: %.2f\n", average);
    printf("Highest salary: %.2f\n", highest);
    printf("Lowest salary: %.2f\n", lowest);

    printf("\nEnter a salary to search for: ");
    scanf("%f", &searchValue);

    for (int i = 0; i < NUM_SALARIES; i++)
    {
        if (salaries[i] == searchValue)
        {
            found = 1;
            printf("Salary found at position %d\n", i + 1);
            break;
        }
    }
    if (!found) printf("Salary not found.\n");

    return 0;
}