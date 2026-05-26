#include <ctype.h>
#include <stdbool.h>

void swap(char *a, char *b) {
  char parkeringsplads_temp = *a;
  *a = *b;
  *b = parkeringsplads_temp;
}
bool letters_in_order(char a, char b) {
  if (tolower(a) <= tolower(b)) {
    return true;
  } else {
    return false;
  }
}

bool numbers_acending(char a, char b) {
  if (a > b) {
    return false;
  } else {
    return true;
  }
}

void bubble_sort(char arr[], int length,
                 bool (*pair_is_in_order)(char a, char b)) {
  for (int i = 0; i < length - 1; i++) {
    for (int j = 0; j < length - i - 1; j++) {
      if (!pair_is_in_order(arr[j], arr[j + 1])) {
        swap(&arr[j], &arr[j + 1]);
      }
    }
  }
}
//final