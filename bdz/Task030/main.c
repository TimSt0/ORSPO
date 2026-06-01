#include <stdio.h>

void fizzbuzz(int n)
{
  	if ((n % 5 == 0) && (n % 3 == 0)) {
		printf("FizzBuzz");
	}
	else if  (n % 5 == 0) {
                printf("Buzz");
        }
	else if  (n % 3 == 0) {
                printf("Fizz");
        }
	else  {
		printf("%d",n);
	}
}

int main(void)
{
  int n;
  scanf("%d", &n);
  fizzbuzz(n);
  return 0;
}
