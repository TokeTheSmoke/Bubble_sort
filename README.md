This program implements a bubble sort for char arrays in C.
It can sort both letters (case-insensitive) and numeric characters.
The sorting logic uses a function pointer to determine the order.
Letters are compared using letters_in_order, which ignores case.
Numeric values are compared using numbers_acending.
The program swaps elements using the swap function.
It works on any char array, but numbers must fit in the char range.
The array length is passed manually to the bubble_sort function.
Sorted letters are printed as characters, numeric arrays are printed as numbers.
This design avoids hardcoding rules for specific arrays.
The code is modular with main.c, sort.c, and sort.h.
Compile with gcc main.c sort.c -o sort_program and run ./sort_program.

//final