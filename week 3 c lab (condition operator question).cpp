#include <stdio.h>
int main()
{
	int a,b,c,big;
	printf("enter the value a b c");
	scanf("%d%d%d",&a,&b,&c);
	big=a>b?(a>c?a:c):b>c?b:c;
	printf("Biggest value among the numbers is %d",big);
	
	return 0;
	
	
}
