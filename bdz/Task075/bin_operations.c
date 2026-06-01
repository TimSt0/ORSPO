#include <stdio.h>


int setbit(const int value, const int position) {
	return (value | (1 << position));
}


int main()
{
	int a = 0b111001101;
	printf("%d",a);
	printf("%d",setbit(a,1));
	return 0;
}
