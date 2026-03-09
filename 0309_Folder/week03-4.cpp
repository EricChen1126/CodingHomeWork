// week 03-4.cpp
#include <stdio.h>

int main () {
	int a, b, c = 0; // init
	scanf("%d%d%d", &a, &b, &c);
	if (b > a) a = b;
	if (c > a) a = c;
	printf("%d\n", a);

	return 0;
}
