## C-Based Command-Line Shopping Application
# Project Overview
This project is a console-based shopping application written in the C programming language. Developed as a university assignment, it simulates a simple e-commerce experience where users can browse different clothing categories, select items and quantities, and view a detailed receipt with a total calculation, discounts, and VAT.

The application is structured to be easy to navigate, with a clear menu system and modular functions to handle different parts of the shopping process, such as displaying item lists and processing the final bill.

# Features
User-Friendly Menu: A simple, text-based interface guides the user through various options.

Product Catalog: Separate collections for men and women, with various sub-categories like shirts, pants, sarees, and lehengas.

Order Processing: Users can add multiple items to their cart, and the program keeps a running total.

Discount System: The application supports applying discount coupons with specific codes (S@miul25, S@m1na20, F@him15) to the sub-total.

VAT Calculation: A 7% VAT is automatically added to the total amount.

Receipt Generation: A final receipt is generated showing a list of purchased items, quantities, sub-total, discounts, VAT, and the final amount to be paid.

Modular Code: The program is organized using functions for each category and action, making the code readable and maintainable.

# Technologies Used
C Programming Language

Standard C Libraries: stdio.h, conio.h, string.h, time.h

# How to Compile and Run
Save the file: Save the code as BOLTU.c or any other .c file name.

Compile the code: Use a C compiler (like GCC) to compile the source code. Open your terminal or command prompt and run the following command:

gcc BOLTU.c -o shop.exe

This command will create an executable file named shop.exe.

Run the application: Execute the compiled program from your terminal:

./shop.exe

The application will then start, and you can interact with it using the menu options.

# How to Work With the Application
Main Menu: Upon starting, you'll see a main menu with options for "Men's Collection," "Women's Collection," and "Bill."

Browse and Select: Choose a collection, then navigate through the sub-menus to find an item you want to purchase.

Enter Quantity: The program will prompt you to enter the desired quantity for each item.

Generate Bill: Once you are done shopping, select the "Bill" option from the main menu.

Apply Discount (Optional): The program will ask if you have a discount coupon. Enter one of the valid codes to apply a discount.

View Receipt: The final receipt will be displayed on the screen, detailing your purchases and the total cost.
