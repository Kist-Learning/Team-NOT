#include<stdio.h>
int main ()
{
	int i=0 , n=0;
	printf("Enter your number\n");
	scanf("%d",&n);
	for(i=1 ; i<=10 ; i++)
	{
		printf("n*%i:%d",i,n*i);
	}
	return 0;
}
