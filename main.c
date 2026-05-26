#include "sort.h"
#include <stdio.h>

int main() {
  char letter_arr1[] = {'z', 'S', 's', 'a'}; // aSsz
  char number_arr1[] = {4, -1, 2, 9};        // -1, 2, 4, 9
  bubble_sort(letter_arr1, sizeof(letter_arr1) / sizeof(letter_arr1[0]),
              letters_in_order);
  printf("sorted letter array: %s\n", letter_arr1);

  bubble_sort(number_arr1, sizeof(number_arr1) / sizeof(number_arr1[0]),
              numbers_acending);
  printf("sorted number array: ");
  for (int i = 0; i < sizeof(number_arr1) / sizeof(number_arr1[0]); i++) {
    printf("%d ", number_arr1[i]);
  }
  printf("\n");
}

//final