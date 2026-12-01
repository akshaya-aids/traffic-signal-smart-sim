#include <stdio.h>
#include "traffic.h"

extern int density;

void saveRecord()
{
    FILE *fp;

    fp = fopen("traffic_records.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to save traffic record!\n");
        return;
    }

    fprintf(fp, "Traffic Density: %d\n", density);
    fprintf(fp, "-----------------------------\n");

    fclose(fp);

    printf("Traffic record saved successfully.\n");
}

void displayTrafficStatistics()
{
    FILE *fp;
    char line[100];
    int value;
    int count = 0;
    int highest = 0;
    int total = 0;

    fp = fopen("traffic_records.txt", "r");

    if (fp == NULL)
    {
        printf("No traffic records found!\n");
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (sscanf(line, "Traffic Density: %d", &value) == 1)
        {
            total += value;
            count++;

            if (count == 1 || value > highest)
                highest = value;
        }
    }

    fclose(fp);

    if (count == 0)
    {
        printf("No traffic records available!\n");
        return;
    }

    printf("\n========== TRAFFIC STATISTICS ==========\n");
    printf("Total Readings: %d\n", count);
    printf("Average Traffic Density: %.2f\n",
           (float)total / count);
    printf("Highest Traffic Density: %d\n", highest);
    printf("========================================\n");
}
void displayTrafficHistory()
{
    FILE *fp;
    char line[100];
    int found = 0;

    fp = fopen("traffic_records.txt", "r");

    if (fp == NULL)
    {
        printf("No traffic history found!\n");
        return;
    }

    printf("\n========== TRAFFIC HISTORY ==========\n");

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
        found = 1;
    }

    fclose(fp);

    if (!found)
        printf("No traffic records available!\n");

    printf("=====================================\n");
}