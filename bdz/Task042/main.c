#include <stdio.h>

int main(void)
{
  int n;
  scanf("%d", &n);
  int numbers[100];
  for (int i = 0; i < n; i++)
    scanf("%d", &numbers[i]);
  for (int i = 1; i < n; i++){
    numbers[i] += numbers[i-1];
  }
 for (int i = 0; i < n; i++)
    printf("%d ", numbers[i]);
  printf("\n");
  return 0;
}
