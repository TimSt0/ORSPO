#include <stdio.h>

int checkbit(const int value, const int position) {
	return ((value & (1 << position)) != 0);
}


void bin(long unsigned int k, long unsigned int size)
{
	unsigned long int bits = size * 8;
	for (long unsigned int i = bits; i > 0; i--){
		printf("%d",(checkbit(k, i-1)));
	}
	printf("\n");
}

void print_bits(const void *ptr, size_t size)
{
    const unsigned char *bytes = (const unsigned char *)ptr;
    for (size_t i = size; i > 0; i--) {
        unsigned char byte = bytes[i-1];
        for (int bit = 7; bit >= 0; bit--) {
            printf("%d", (byte >> bit) & 1);
        }
    }
    printf("\n");
}

struct byte_s {
	unsigned a0 : 1;
	unsigned a1 : 1;
	unsigned a2 : 1;
	unsigned a3 : 1;
	unsigned a4 : 1;
	unsigned a5 : 1;
	unsigned a6 : 1;
	unsigned a7 : 1;
};

union code
{
	unsigned char letter;
	struct byte_s bitfield;
}byte;

int setbit(const int value, const int position) {
	return (value | (1 << position));
}

int main()
{
	union code a, b;
    a.letter = 0b00000000;
    b.letter = 0b11111111;
    a.letter = setbit(a.letter, 5);
    bin(a.letter, sizeof(a.letter)); // печатает на экран число в двоичном виде
	int c = 45;
	double d = 67.26;
	float e = 34.56;
	print_bits(&c,sizeof(c));
	print_bits(&d,sizeof(d));
	print_bits(&e,sizeof(e));
	return 0;
}
