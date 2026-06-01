#include <stdio.h>

double my_function(int x)
{
	double kr = (x * x) + (5 * x) + 6;
	double nz = 1 + x + (x * x);
	return kr/nz;
}

int main(void)
{
  int x;
  scanf("%d", &x);
  printf("%.6f\n", my_function(x));
  return 0;
}
