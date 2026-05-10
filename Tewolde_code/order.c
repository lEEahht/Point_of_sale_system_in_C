//
//  order.c
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/25/26.
//
#include <stdio.h>
#include <string.h>
#include "menu.h"
#include "order.h"
#include "fileio.h"

//used this methodology in python and kinda translated it to c for the project https://www.w3resource.com/projects/python/python-project-basic-pos-system-for-small-business.php

int placeOrder(TableOrder *orders, int *count, int tableNum, OrderItem item, int quant) {
    int found=-1;//basically an index tracker starts at -1 because -1 means not found
    for (int i=0; i< *count; i++){
        if (orders[i].table == tableNum && orders[i].paidOrActive == 'a') {
                    found = i; //store the index so the progam know where to find it later
                    break;
                }
    }
    if (found==-1){//if found is still -1 after the loop it just means that the table doesn't have an open order yet
        if (*count >= 50) {
            printf("Error: order list full.\n");
            return -1;
        }
        //used this for this section https://stackoverflow.com/questions/69028188/struct-inside-struct-to-point-or-not-to-point
        TableOrder *order = &orders[*count];
        order->table = tableNum;
        order->items[0] = item;
        order->quant[0] = quant;
        order->itemAmt = 1;
        order->paidOrActive = 'a';
        (*count)++;
        printf("Order placed: %s x%d for table %d\n", item.name, quant, tableNum);
        saveOrder("sales_log.dat", &orders[*count - 1]); //saving new orders to data sheet
    }
    else{
        TableOrder *order = &orders[found];//if there is already an open order it will add to the odrder
        order->items[order->itemAmt]=item;
        order->quant[order->itemAmt]=quant;
        order->itemAmt++;
    }
    return 0;
}


int addItem(TableOrder *orders, int count, int tableNum, OrderItem item, int quant) {
    //same methods as the above just adjusted slightly to find the order add the item to the found ordeer
    int found=-1;
    for (int i=0; i< count; i++){
        if (orders[i].table == tableNum && orders[i].paidOrActive == 'a') {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("No active order for table %d\n", tableNum);
        return -1;
    } else {
        TableOrder *order = &orders[found];
        order->items[order->itemAmt] = item;
        order->quant[order->itemAmt] = quant;
        order->itemAmt++;
        printf("Item added to table %d\n", tableNum);
    }
    return 0;
}
//same methods as the above just adjusted slightly to find the order remove the item to the found ordeer
int removeItem(TableOrder *orders, int count, int tableNum, char *itemName) {
    int found = -1;
    for (int i = 0; i < count; i++) {
        if (orders[i].table == tableNum && orders[i].paidOrActive == 'a') {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("No active order for table %d\n", tableNum);
        return -1;
    }

    int itemFound = -1;
    for (int i = 0; i < orders[found].itemAmt; i++) {
        if (strcmp(orders[found].items[i].name, itemName) == 0) {//compare to match the items to then be able to identify it by name and remove it
            itemFound = i;
            break;
        }
    }
    if (itemFound == -1) {
        printf("Item not found in order\n");
        return -1;
    }

    for (int i = itemFound; i < orders[found].itemAmt -1; i++) {//move over the item so it doesnt leave an issue with no items in an indexed slot
        orders[found].items[i] = orders[found].items[i+1];
        orders[found].quant[i] = orders[found].quant[i+1];
    }
    orders[found].itemAmt--;
    printf("Item removed from table %d\n", tableNum);
    return 0;
}

int closeOrder(TableOrder *orders, int count, int tableNum){
    int found = -1;//similar methodology to seeing where the order is and closing the order
    for (int i = 0; i < count; i++) {
        if (orders[i].table == tableNum && orders[i].paidOrActive == 'a') {
            found = i;
            break;
        }
    }
    if (found == -1) {   // if table not found
        printf("No active order for table %d\n", tableNum);
        return -1;
    }
    
    orders[found].paidOrActive='p';
    printf("Table %d closed\n", tableNum);
    return 0;
}


void activeOrders(TableOrder *orders, int count) {
    printf("\n--- Active Orders ---\n");//style choices 
    
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (orders[i].paidOrActive == 'a') {
            printf("Table %d - %d items\n", orders[i].table, orders[i].itemAmt);
            for (int j = 0; j < orders[i].itemAmt; j++) {
                printf(" - %s x%d\n", orders[i].items[j].name, orders[i].quant[j]);
            }
            found++; }
    }
    if (found == 0) {
        printf("No active orders\n");
    }
}
