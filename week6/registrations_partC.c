#include <stdio.h>
#include <string.h>

#define NUM_REGISTRATION 20

int main()
{
    char registrations[NUM_REGISTRATION][20];
    char searchReg[20];
    int found = 0;

    for (int i = 0; i < NUM_REGISTRATION; i++)
    {
        printf("Enter vehicle registration %d: ", i + 1);
        scanf("%19s", registrations[i]);
    }

    printf("\nVehicle Registrations\n");
    for (int i = 0; i < NUM_REGISTRATION; i++)
    {
        printf("%s\n", registrations[i]);
    }

    printf("\nEnter a registration number to search for: ");
    scanf("%19s", searchReg);

    for (int i = 0; i < NUM_REGISTRATION; i++)
    {
        if (strcmp(registrations[i], searchReg) == 0)
        {
            found = 1;
            printf("Registration found at position %d\n", i + 1);
            break;
        }
    }
    if (!found) printf("Registration not found.\n");

    return 0;
}