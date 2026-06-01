#include <stdio.h>

int main(void)
{
  int n;
  scanf("%d", &n);
  int numbers[100];
  for (int i = 0; i < n; i++)
    scanf("%d", &numbers[i]);
  for (int i = 0; i < n-1; i++){
    for (int j = i+1; j < n; j++){
      if (numbers[i] == numbers[j]){
        printf("Duplicate: %d",numbers[i]);
        return 0;
      }
    }
  }
  printf("No duplicates");
  return 0;
}
