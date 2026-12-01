#include <stdio.h>
#include "traffic.h"

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- SMART TRAFFIC SIGNAL SIMULATOR ---\n");
        printf("1. Enter Traffic Density\n");
        printf("2. Display Signal Status\n");
        printf("3. Direction Guidance\n");
        printf("4. Congestion Alert\n");
        printf("5. Signal Timing Recommendation\n");
        printf("6. Traffic Statistics\n");
        printf("7. Traffic History\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enterDensity();
                break;

            case 2:
                displaySignalStatus();
                break;

            case 3:
                displayDirectionGuidance();
                break;

            case 4:
                displayCongestionAlert();
                break;

            case 5:
                recommendSignalTiming();
                break;

            case 6:
                displayTrafficStatistics();
                break;

            case 7:
                displayTrafficHistory();
                break;

            case 8:
                printf("Exiting simulator...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}