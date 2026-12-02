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

  int firstLargestIndex;
  int firstLargestValue = 0;
  int secondLargestIndex;
  int secondLargestValue = 0;
  int thirdLargestIndex;
  int thirdLargestValue = 0;

  for (int i = 0; i < 1000; i++) {
    if (freq[i] <= thirdLargestValue) {
      continue;
    }

    if (freq[i] < secondLargestValue) {
      thirdLargestValue = freq[i];
      thirdLargestIndex = i;
      continue;
    }

    if (freq[i] < firstLargestValue) {
      thirdLargestValue = secondLargestValue;
      thirdLargestIndex = secondLargestIndex;
      secondLargestValue = freq[i];
      secondLargestIndex = i;
      continue;
    }

    thirdLargestValue = secondLargestValue;
    thirdLargestIndex = secondLargestIndex;
    secondLargestValue = firstLargestValue;
    secondLargestIndex = firstLargestIndex;
    firstLargestValue = freq[i];
    firstLargestIndex = i;
  }

  printf("%d\n", firstLargestIndex * secondLargestIndex * thirdLargestIndex);
}
