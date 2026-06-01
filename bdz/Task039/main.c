#include <stdio.h>

int array_sum(int arr[], int n)
{
  int sum = 0;
  for (int i = 0; i < n; i++){
    if ((arr[i]%2) == 0){
      sum += arr[i];
    }
  }
  return sum;
}

int main(void)
{
  int n;
  scanf("%d", &n);
  int numbers[100];
  for (int i = 0; i < n; i++)
    scanf("%d", &numbers[i]);
  printf("%d\n", array_sum(numbers, n));
  return 0;
}
