#include <math.h>
#include <stdio.h>

#define NMAX 10

int input(int *a, int *n);
double mean(int *a, int n);
double variance(int *a, int n);
int search(int *a, int n);

int main(void) {
  int n;
  int data[NMAX];
  int status = 1;
  int result = 0;

  if (input(data, &n) != 1) {
    status = 0;
  }

  if (status) {
    result = search(data, n);
    printf("%d", result);
  } else {
    printf("n/a");
  }

  return 0;
}

int input(int *a, int *n) {
  int status = 1;

  if (scanf("%d", n) != 1 || *n <= 0 || *n > NMAX) {
    status = 0;
  }

  if (status) {
    for (int *p = a; p - a < *n; p++) {
      if (scanf("%d", p) != 1) {
        status = 0;
      }
    }
  }

  return status;
}

double mean(int *a, int n) {
  double sum = 0.0;

  for (int *p = a; p - a < n; p++) {
    sum += *p;
  }

  return sum / n;
}

double variance(int *a, int n) {
  double m = mean(a, n);
  double sum = 0.0;

  for (int *p = a; p - a < n; p++) {
    double diff = *p - m;
    sum += diff * diff;
  }

  return sum / n;
}

int search(int *a, int n) {
  int result = 0;
  double m = mean(a, n);
  double v = variance(a, n);
  double limit = m + 3.0 * sqrt(v);

  for (int *p = a; p - a < n && result == 0; p++) {
    if (*p != 0 && *p % 2 == 0 && *p >= m && *p <= limit) {
      result = *p;
    }
  }

  return result;
}
