//
//  order.h
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/25/26.
//

#ifndef ORDER_H
#define ORDER_H


typedef struct{
    int num;
    char name[50];
    char cat[50];
    float price;
} OrderItem;

typedef struct{
    int table;
    OrderItem items[50];
    int quant[50];//how many times the same item is in the order
    int itemAmt;
    char paidOrActive;//its jsut gonna be a p or a to indicate
} TableOrder;


int placeOrder(TableOrder *orders, int *count, int tableNum, OrderItem item, int quant);
int addItem(TableOrder *orders, int count, int tableNum, OrderItem item, int quant);
int removeItem(TableOrder *orders, int count, int tableNum, char *itemName);
int closeOrder(TableOrder *orders, int count, int tableNum);
void activeOrders(TableOrder *orders, int count);

#endif
