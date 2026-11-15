#include <stdio.h>
#include <string.h>

int main() {
  char str[100], temp;
  int i, j, n;
  printf("Enter a string: ");
  fgets(str, 100, stdin);  // reading input string

  n = strlen(str);

  // bubble sort algorithm to sort the string in alphabetical order
  for (i = 0; i < n-1; i++) {
    for (j = i+1; j < n; j++) {
      if (str[i] > str[j]) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
      }
    }
  }

  printf("The sorted string is: %s\n", str);
  return 0;
}
