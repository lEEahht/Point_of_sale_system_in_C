#include <stdio.h>
#include "sales.h"
#include "billing.h"

void writeSale(char *filename, TableOrder *order, float total) {
    FILE *fp = fopen(filename, "ab");
        if (fp == NULL) {
            printf("Error opening file\n");
            return;
        }
        fprintf(fp,"Table: %d\n", order->table);
        fprintf(fp, "Total: $%.2f\n", total);
        
        fclose(fp);
    }

void summary(char *filename) {
    // open file to read it
    FILE *fp = fopen(filename, "rb");
    if (fp == NULL) {
        printf("No sales log found\n");
        return;
    }
    float finalTotal =0;
    int tableCount = 0;
    char line[100];
    while (fgets(line, sizeof(line), fp)) {
        float total = 0;
        // looking for the word total in the substring
        if (sscanf(line, "Total: $%f", &total) == 1) {//https://cplusplus.com/reference/cstdio/sscanf/  trying to access the substring
            finalTotal += total;
            tableCount++;
        }
    }
    fclose(fp);
    printf("Tables served: %d\n", tableCount);
    printf("Total revenue: $%.2f\n", finalTotal);
}
