//
//  sales.h
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//

#ifndef SALES_H
#define SALES_H

#include "order.h"
#include "menu.h"

void writeSale(char *filename, TableOrder *order, float total);
void summary(char *filename);

#endif
