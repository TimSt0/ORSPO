#include <stdio.h>

int switchbit(const int value, const int position) {
	return (value ^ (1 << position));
}

int main()
{
	int a = 0b111001101;
	printf("%d",a);
	printf("%d",switchbit(a,3));
	return 0;
	return 0;
}
