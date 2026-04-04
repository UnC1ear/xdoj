#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isgoodyear(int n) {
	if ((n % 4 == 0) && (n % 100 != 0))
		return 1;
	else if (n % 400 == 0)
		return 1;
	else
		return 0;
}

int main() {
	int month[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	int year, day;
	scanf("%d %d", &year, &day);
	if (isgoodyear(year))
		month[1] = 29;
	int sum = 0;
	int mon = 1;
	int pre = 0;
	for (int i = 0; i < 12; i++) {
		sum += month[i];
		if (sum >= day) {
			mon = i + 1;
			break;
		}
		pre = sum;
	}
	printf("%d %d", mon, day - pre);
	return 0;
}