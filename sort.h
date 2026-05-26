#include <stdbool.h>

void bubble_sort(char arr[], int length,
                 bool (*pair_is_in_order)(char a, char b));

bool letters_in_order(char a, char b);

bool numbers_acending(char a, char b);

void swap(char *a, char *b);

//final