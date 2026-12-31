#include<stdio.h>
int main()
{
	int num=0,rev=0,temp=0,rem=0;
	printf("\n Enter number:");
	scanf("%d",&num);
	temp=num;
	while(num>0)
	{
		rem=num%10;
		rev=rev*10+rem;
		num=num/10;
		
		}
	printf("\n Number= %d \n Reverse=%d",temp,rev);
	if(temp==rev)
	{
		printf("\n The %d is palindrome",temp);
	}
	else
	{
		printf("\n The %d is not palindrome",temp);
	}
	
	return 0;
}