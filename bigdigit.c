#include <stdio.h>
int sum_of_three_digit(int);
int big(int);
int main()
{
	int x,sum;
	printf("Enter a 3 digit number : ");
	scanf("%d",&x);
	sum = sum_of_three_digit(x);
	printf("Sum of digits = %d",sum);
	int biggest;
	biggest = big(x);
	printf("\nBiggest digit = %d ",biggest);
	return 0;
}
int sum_of_three_digit(int a)
{
	int d1,d2,d3,s;
	d3 = a % 10;
	a = a / 10;
	d2 = a % 10;
	d1 = a % 10;
	s= d1 +d2 + d3;
	return s;
}
int big(int a)
{
	int d1, d2, d3, biggest;
	
	 d3 = a % 10;
	 a = a / 10;
	 d2 = a % 10;
	 d1 = a / 10;
	 
	biggest = (d1>d2&&d1>d3?d1:(d2>d3)?d2:d3);
	 return biggest;
}
