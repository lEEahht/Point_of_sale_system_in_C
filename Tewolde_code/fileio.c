#include <stdio.h>
#include "fileio.h"

void writeMenu(char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error: could not write menu\n");
        return;
    }//wrirting the menu
    fprintf(fp, "1 Matcha Drinks 4.00\n");
    fprintf(fp, "2 Strawberry-Matcha Drinks 5.00\n");
    fprintf(fp, "3 Blondie-Matcha Drinks 5.00\n");
    fprintf(fp, "4 Latte Coffee 3.00\n");
    fprintf(fp, "5 Blondie-Latte Coffee 4.00\n");
    fprintf(fp, "6 Mocha Coffee 3.00\n");
    fprintf(fp, "7 Croissant Pastries 2.00\n");
    fprintf(fp, "8 Brownie Pastries 4.00\n");
    fprintf(fp, "9 Cookie Pastries 3.00\n");
    fprintf(fp, "10 Danish Pastries 2.00\n");
    fclose(fp);
}
//appending each order to the new order file
void saveOrder(char *filename, TableOrder *order){
    FILE *fp=fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: could not write menu\n");
        return;
    }
    fprintf(fp, "Table: %d Paid or Active: %c Item Amt #: %d", order->table, order->paidOrActive, order->itemAmt);
    for (int i=0; i< order->itemAmt; i++){
        fprintf(fp, "%s %d\n", order->items[i].name, order->quant[i]);
    }
    fclose(fp);
}
