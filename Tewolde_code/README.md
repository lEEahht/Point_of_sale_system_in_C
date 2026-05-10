#Full Name(s) of all team members: Leah Tewolde

#NetID(s): Lht8423

#NYU Email ID(s): lht8423@nyu.edu

#Project Title: Restaurant Order Management System

#Brief Description
##main.c — This is where the program starts. It runs the main loop and lets you move between tables and orders.
##menu.h / menu.c — This handles everything related to the menu. It has the MenuItem struct and can load the menu from a file, show it to the user, and search through items.
##order.h / order.c — This manages orders. It has the Order and OrderItem structs and lets you place, change, or close orders.
##billing.h / billing.c — This takes care of billing. It breaks down what was ordered, calculates tax, and prints out a receipt.
##sales.h / sales.c — This keeps track of sales throughout the day and puts together a summary report at the end.
##fileio.h / fileio.c — This handles reading and writing files for the menu, orders, and sales data.
##menu.txt — A text file that stores all the menu items, their categories, and prices.
##sales_log.dat — A log file that keeps adding completed orders throughout the day.

#Compile instructions
##gcc main.c menu.c order.c billing.c sales.c fileio.c -o restaurant
