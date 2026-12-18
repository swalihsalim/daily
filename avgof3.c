#include <stdio.h>
int add(int,int,int);
float average(float);
int main()
{
	int x,y,z,s;
	float avg;
	x=3;
	y=4;
	z=5;
	s=add(x,y,z);
	avg=average(s);
	printf("\n%d + %d + %d= %d",x,y,z,s);
	printf("\n%d/3 = %f",s,avg);
	return 0;
}
int add(int p,int q,int r)
{
	return p+q+r;
}
float average(float i)
{
	return i/3;
}
