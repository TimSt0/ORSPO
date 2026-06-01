#include <stdio.h>

double progression(int a1, int d, int n)
{
  //int nn1 = a1;
  //for (int i = 0; i < n; i++){
  //  nn += d;
  //}
  return a1+((n-1)*d);
}

int main(void)
{
  int a1, d, n;
  scanf("%d %d %d", &a1, &d, &n);
  printf("%.6f\n", progression(a1, d, n));
  return 0;
}
