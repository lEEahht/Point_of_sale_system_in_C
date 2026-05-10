//
//  fileio.h
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//
#ifndef FILEIO_H
#define FILEIO_H
#include "order.h"

void writeMenu(char *filename);
void saveOrder(char *filename, TableOrder *order);
void loadOrders(char *filename, TableOrder *orders, int *count);
#endif
