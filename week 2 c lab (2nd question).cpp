#include<stdio.h>
int main()
 {
 	int a,b,c;
 	printf("Enter two values");
 	scanf("%d%d",&a,&b);
c=a&b;

printf("The AND value of %d\n",c);
c=a|b;
printf("The OR value of %d\n",c);
c=a>>b;
printf("The right shift of %d\n",c);
c=a<<b;
printf("The left shift of%d\n",c);
c=a^b;
printf("The EX-ORof %d\n",c);
c=~a;
printf("The compliment of %d",c);




          return 0;
	
 }
