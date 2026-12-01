#include <stdio.h>
#include "traffic.h"

int density = -1;
int currentDirection = 0;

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

void displayDirectionGuidance()
{
    printf("\n========== DIRECTION GUIDANCE ==========\n");

    printf("NORTH : %s\n", currentDirection == 0 ? "GO" : "STOP");
    printf("EAST  : %s\n", currentDirection == 1 ? "GO" : "STOP");
    printf("SOUTH : %s\n", currentDirection == 2 ? "GO" : "STOP");
    printf("WEST  : %s\n", currentDirection == 3 ? "GO" : "STOP");

    printf("=========================================\n");

    currentDirection = (currentDirection + 1) % 4;
}

void displayCongestionAlert()
{
    if (density == -1)
    {
        printf("Please enter traffic density first!\n");
    }
    else if (density <= 30)
    {
        printf("\nNo traffic congestion detected.\n");
    }
    else if (density <= 70)
    {
        printf("\nMODERATE TRAFFIC CONGESTION!\n");
    }
    else
    {
        printf("\nSEVERE TRAFFIC CONGESTION!\n");
        printf("Immediate traffic monitoring required.\n");
    }
}
void recommendSignalTiming()
{
    if (density == -1)
    {
        printf("Please enter traffic density first!\n");
    }
    else if (density <= 30)
    {
        printf("\nLOW traffic detected.\n");
        printf("Recommended Green Signal Time: 15 seconds\n");
    }
    else if (density <= 70)
    {
        printf("\nMEDIUM traffic detected.\n");
        printf("Recommended Green Signal Time: 30 seconds\n");
    }
    else
    {
        printf("\nHIGH traffic detected.\n");
        printf("Recommended Green Signal Time: 45 seconds\n");
    }
}