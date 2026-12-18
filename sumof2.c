#include <stdio.h>
int add(int,int);
int main()
{
	int x,y,z;
	x=3;
	y=4;
	z=add(x,y);
	printf("\n%d + %d = %d",x,y,z);
	return 0;
}
int add(int p,int q)
{
	return p+q;
}
