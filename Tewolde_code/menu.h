//
//  menu.h
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//

#ifndef MENU_H
#define MENU_H


typedef struct{
    int num;
    char name[50];
    char cat[50];
    float price;
} MenuItem;

int loadMenu(MenuItem menu[], char *filename);
void displayMenu(MenuItem menu[], int count);


#endif
