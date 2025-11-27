#include<stdio.h>
int main()
{
	int u,t,a;
	float s;
	printf("enter the values u,t,a");
	scanf("%d%d%d",&u,&t,&a);
	s=u*t+(a*t*t)/2;
	printf("distance fall is:%f",s);
	return 0;
}
