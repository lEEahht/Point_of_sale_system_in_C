# Restaurant Order Management System

**Full Name(s):** Leah Tewolde

## Brief Description

- **main.c** — This is where the program starts. It runs the main loop and lets you move between tables and orders.
- **menu.h / menu.c** — Handles everything related to the menu. Has the MenuItem struct and can load the menu from a file, show it, and search through items.
- **order.h / order.c** — Manages orders. Has the Order and OrderItem structs and lets you place, change, or close orders.
- **billing.h / billing.c** — Takes care of billing. Breaks down what was ordered, calculates tax, and prints a receipt.
- **sales.h / sales.c** — Keeps track of sales throughout the day and puts together a summary report at the end.
- **fileio.h / fileio.c** — Handles reading and writing files for the menu, orders, and sales data.
- **menu.txt** — A text file that stores all menu items, their categories, and prices.
- **sales_log.dat** — A log file that keeps adding completed orders throughout the day.

## Compile Instructions

```gcc main.c menu.c order.c billing.c sales.c fileio.c -o restaurant```
