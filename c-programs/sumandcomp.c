#include<stdio.h>
int main()
{
	int a,b;
	int sum=0;
	printf("enter two numbers:");
    scanf("%d%d",&a,&b);
    sum= a+b;
    {
    	if(sum%2==0)
    	{
    		printf("\nThe number is evn");
		}
		else
		{
		printf("\nThe number is odd");
	}
	}
    printf("\nsum is %d",sum);
    return 0;
}

