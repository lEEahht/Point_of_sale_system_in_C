//
//  menu.c
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "menu.h"

int loadMenu(MenuItem menu[], char *filename){
    FILE *fp = fopen(filename, "r");
    if(fp==NULL){
        printf("Error %s\n", filename);
        return 0;
    }
    int count = 0;
    int max=50;
    while(true){ // doing this so i can keep reading the file until its donw 
        if (count>=max) break;
        int result =fscanf(fp, "%d" "%s" "%s" "%f", &menu[count].num, menu[count].name, menu[count].cat , &menu[count].price );//will
        if (result !=4) break;
        count ++;
    }
    fclose(fp);
    return count;
}

void displayMenu(MenuItem menu[], int count) {
    printf("\n # | ITEM\t\t      | CATEGORY | $ PRICE \n");
    printf("---------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        printf("%d %-22s %s $%.2f\n", menu[i].num, menu[i].name, menu[i].cat,  menu[i].price);//-20 makes them all align together no matter how long the word is
        
    }
}

