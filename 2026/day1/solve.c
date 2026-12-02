#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
  FILE *f = fopen("./input.txt", "r");

  int freq[1000] = {0};
  char res[10];

  char* string = calloc(10, sizeof(char));
  while (string != NULL && fgets(res, 10, f) != NULL) {
    char *endptr;
    int ires = strtol(res, &endptr, 10);
    if (endptr == res) {
      puts("No digits found on this line");
      return 1;
    } else if (*endptr != '\0' && *endptr != '\n') {
      puts("Extra characters found on this line");
      return 1;
    } else if (ires < 0 || ires > 999) {
      puts("Number out of range");
      return 1;
    }

    freq[ires] += 1;
    string = calloc(10, sizeof(char));
  };
  
  fclose(f);

  int index[3] = {0, 0, 0};
  int value[3] = {0, 0, 0};

  for (int i = 0; i < 1000; i++) {
    if (freq[i] <= value[2]) {
      continue;
    }

    int j = 2;
    while (j > 0 && freq[i] > value[j - 1]) {
      value[j] = value[j - 1];
      index[j] = index[j - 1];
      j--;
    }
    value[j] = freq[i];
    index[j] = i;
  }

  printf("%d\n", index[0] * index[1] * index[2]);
}
