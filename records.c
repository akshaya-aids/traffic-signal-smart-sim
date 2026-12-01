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
