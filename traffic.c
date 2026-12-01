#include <stdio.h>
#include "traffic.h"

int density = -1;

void enterDensity()
{
    printf("Enter traffic density (0-100): ");
    scanf("%d", &density);

    if (density < 0 || density > 100)
    {
        printf("Invalid traffic density!\n");
        density = -1;
        return;
    }

    if (density > 70)
        printf("HIGH traffic - Signal is RED\n");
    else if (density > 30)
        printf("MEDIUM traffic - Signal is YELLOW\n");
    else
        printf("LOW traffic - Signal is GREEN\n");

    saveRecord();
}

void displaySignalStatus()
{
    if (density == -1)
        printf("Please enter traffic density first!\n");
    else if (density > 70)
        printf("Current Signal: RED\n");
    else if (density > 30)
        printf("Current Signal: YELLOW\n");
    else
        printf("Current Signal: GREEN\n");
}