//
//  billing.c
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//



// i used the style of this code to help me build my recipt https://stackoverflow.com/questions/70847389/point-of-sales-in-c-language

#include <stdio.h>
#include <string.h>
#include "billing.h"
#include "order.h"



float bill(TableOrder *orders, int count, int tableNum, MenuItem menu[], int menuCount) {
    // find the table
    int found = -1;//same method from ordering
    for (int i = 0; i < count; i++) {
        if (orders[i].table == tableNum && orders[i].paidOrActive == 'a') {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("No active order for table %d\n", tableNum);
        return 0;
    }
    TableOrder *order = &orders[found];
    float total=0;
    float amt=0;
    printf("\n------------------------------------\n");
    printf("         Leahs Coffee Cafe  - table %d\n", tableNum);
    printf(" ------------------------------------ \n\n");

    for (int i = 0; i < order->itemAmt; i++) {
        // find the price from menu
        float price = 0.0;
        for (int j = 0; j < menuCount; j++) {
            if (strcmp(menu[j].name, order->items[i].name) == 0) {//compares the string so that to find the item with the price attatched
                price = menu[j].price;
                break;
            }
        }
        amt = price * order->quant[i];
        total += amt;
        printf("%-20s x%d\t\t$%.2f\n", order->items[i].name, order->quant[i], amt);
    }
    float tax = total * .1;
    float finalTotal = total+tax;
    float cash, change;
    printf("\n ------------------------------------ \n");
    printf("Subtotal\t\t\t$%.2f\n", total);
    printf("Tax (10%%)\t\t\t$%.2f\n", tax);
    printf("Total\t\t\t\t$%.2f\n", finalTotal);
    printf("------------------------------------\n");

    //cash payment loop same style as reference
    do {
        printf("\nCash\t\t: ");
        scanf("%f", &cash);
        change = cash - finalTotal;
        if (cash < finalTotal) {
            printf("Not enough cash. Total is $%.2f\n", finalTotal);
        }
    } while (cash < finalTotal);
    printf("Change\t\t: $%.2f\n", change);
    printf("\n------------------------------------\n");
    printf("Thank you! Come again!\n");
    printf("------------------------------------\n\n");
    return finalTotal;
}

