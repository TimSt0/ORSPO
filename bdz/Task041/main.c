#include <stdio.h>

int main(void)
{
  int n;
  scanf("%d", &n);
  int numbers[100];
  for (int i = 0; i < n; i++)
    scanf("%d", &numbers[i]);
  int maxn = numbers[0];
  int minn = numbers[0];
  for (int i = 0; i < n; i++){
    if (numbers[i] > maxn){
      maxn = numbers[i];
    }
    else if (numbers[i] < minn){
      minn = numbers[i];
    }
  }
  printf("%d %d\n",minn, maxn);
  return 0;
}
