#include<stdio.h>
#include<math.h>
int main()

{
	int p,t,r,si,ci;
	scanf("%d%d%d",&p,&t,&r);
	si=(p*t*r)/100;
	ci=p*pow(1+r/100,t)-p;
	printf("simple intrest is %d",si);
	printf("compound intrest is %d",ci);
	return 0;
	
}
