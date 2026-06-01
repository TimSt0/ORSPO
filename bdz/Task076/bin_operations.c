#include <stdio.h>

int unsetbit(const int value, const int position) {
	return (value & ~(1 << position));
}

int main()
{
	int a = 0b111001101;
	printf("%d",a);
	printf("%d",unsetbit(a,3));
	return 0;
}
