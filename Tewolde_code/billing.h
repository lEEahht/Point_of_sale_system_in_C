//
//  billing.h
//  leaht-c-prog-lab
//
//  Created by Leah Tewolde on 4/20/26.
//

#ifndef BILLING_H
#define BILLING_H

#include "order.h"
#include "menu.h"

float bill(TableOrder *orders, int count, int tableNum, MenuItem menu[], int menuCount);

#endif
