#include <stdio.h>
#include "menu.h"
#include "order.h"
#include "fileio.h"
#include "billing.h"
#include "sales.h"

int main() {
    //declaring all necessary variables prior
    MenuItem menu[50];
    TableOrder orders[50];
    int orderCount = 0;
    int tableNum = 0;
    int quant = 0;
    char itemName[50];
    float total=0;
    OrderItem item;

    writeMenu("menu.txt");
    int menuCount = loadMenu(menu, "menu.txt");

    int choice = 0;
    printf("\n1. View Menu\n");
    printf("2. Place New Order\n");
    printf("3. Add Item to Active Order\n");
    printf("4. Remove Item from Active Order\n");
    printf("5. Generate Bill\n");
    printf("6. View All Active Orders\n");
    printf("7. End of Day Summary\n");
    printf("8. Exit\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    while (choice != 8) {
        switch (choice) {
            case 1://shows the menu
                displayMenu(menu, menuCount);
                break;

            case 2://ordeer
                printf("Table number: ");
                scanf("%d", &tableNum);
                printf("Item name: ");
                scanf("%s", item.name);
                printf("Quantity: ");
                scanf("%d", &quant);
                placeOrder(orders, &orderCount, tableNum, item, quant);
                break;

            case 3://add to order
                printf("Table number: ");
                scanf("%d", &tableNum);
                printf("Item name: ");
                scanf("%s", item.name);
                printf("Quantity: ");
                scanf("%d", &quant);
                addItem(orders, orderCount, tableNum, item, quant);
                break;

            case 4://remove from order
                printf("Table number: ");
                scanf("%d", &tableNum);
                printf("item to remove: ");
                scanf("%s", itemName);
                removeItem(orders, orderCount, tableNum, itemName);
                break;

            case 5://can i get the billlllll
                printf("Table number: ");
                scanf("%d", &tableNum);
                total = bill(orders, orderCount, tableNum, menu, menuCount);
                writeSale("sale_log.dat", &orders[tableNum], total);
                closeOrder(orders, orderCount, tableNum );
                break;

            case 6://show active orders
                activeOrders(orders, orderCount);
                break;

            case 7:
                //daily summary
                summary("sale_log.dat");
                break;
        }

        printf("\n1. View Menu\n");
        printf("2. Place New Order\n");
        printf("3. Add Item to Active Order\n");
        printf("4. Remove Item from Active Order\n");
        printf("5. Generate Bill\n");
        printf("6. View All Active Orders\n");
        printf("7. End of Day Summary\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
    }

    printf("Thank you for coming to leahs cafe byeee\n");
    return 0;
}
