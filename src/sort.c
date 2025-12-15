#include <stdio.h>

#define NMAX 10

int input(int *a);
void output(int *a);
void sort(int *a);

int main(void) {
  int data[NMAX];
  int status = 1;

  if (input(data) != 1) {
    status = 0;
  }

  if (status) {
    sort(data);
    output(data);
  } else {
    printf("n/a");
  }
  return 0;
}

int input(int *a) {
  int status = 1;

  for (int *p = a; p - a < NMAX; p++) {
    if (scanf("%d", p) != 1) {
      status = 0;
    }
  }

  return status;
}

void output(int *a) {
  for (int *p = a; p - a < NMAX; p++) {
    printf("%d", *p);
    if (p - a < NMAX - 1) {
      printf(" ");
    }
  }
}

void sort(int *a) {
  for (int i = 0; i < NMAX - 1; i++) {
    for (int j = 0; j < NMAX - 1 - i; j++) {
      if (*(a + j) > *(a + j + 1)) {
        int tmp = *(a + j);
        *(a + j) = *(a + j + 1);
        *(a + j + 1) = tmp;
      }
    }
  }
}
