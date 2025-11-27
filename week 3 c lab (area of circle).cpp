#include<stdio.h>
int main()

{
	int r;
	float ac,acc;
	printf("enter the value of radius");
	scanf("%d",&r);
	ac=3.1415*r*r;
	acc=2*3.1415*r;
	printf("the area of circle is%f\n",ac);
	printf("the circumference is %f",acc);
	
	
	return 0;
}
