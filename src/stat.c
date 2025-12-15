#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
int max(int *a, int n);
int min(int *a, int n);
double mean(int *a, int n);
double variance(int *a, int n);

void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main(void) {
  int n;
  int data[NMAX];
  int status = 1;

  if (input(data, &n) != 1) {
    status = 0;
  }
  if (status) {
    output(data, n);
    output_result(max(data, n), min(data, n), mean(data, n), variance(data, n));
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

  if (status) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
      if (c != ' ' && c != '\t') {
        status = 0;
      }
    }
  }

  return status;
}

void output(int *a, int n) {
  for (int *p = a; p - a < n; p++) {
    printf("%d", *p);
    if (p - a < n - 1) {
      printf(" ");
    }
  }

  printf("\n");
}

int max(int *a, int n) {
  int max_v = *a;

  for (int *p = a + 1; p - a < n; p++) {
    if (*p > max_v) {
      max_v = *p;
    }
  }

  return max_v;
}

int min(int *a, int n) {
  int min_v = *a;

  for (int *p = a + 1; p - a < n; p++) {
    if (*p < min_v) {
      min_v = *p;
    }
  }

  return min_v;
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

void output_result(int max_v, int min_v, double mean_v, double variance_v) {
  printf("%d %d %.6f %.6f", max_v, min_v, mean_v, variance_v);
}
