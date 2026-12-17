#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>

int main(void)
{
	int salesTotal;
	double commissionRate;
	double commission;

	printf("Enter your sales total: ");
	scanf("%d", &salesTotal);

	if (salesTotal <= 5000)
	{
		commissionRate = 0.05;
	}
	else if (salesTotal <= 10000)
	{
		commissionRate = 0.075;
	}
	else
	{
		commissionRate = 0.09;
	}

	commission = salesTotal * commissionRate;
	printf("Your commission is $%.2f\n", commission);

	return 0;
}
