#include <stdio.h>

int checkbit(const int value, const int position) {
	return ((value & (1 << position)) != 0);
}

int main()
{
	int a = 0b111001101;
	printf("%d",checkbit(a,3));
	return 0;
}
