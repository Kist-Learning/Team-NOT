#include<stdio.h>
#include<math.h>
int main()
{
	int num=0,temp=0,count=0,sum=0,temp1=0;
	int rem=0;
	printf("\n Enter a number:");
	scanf("%d",&num);
	temp=num;
	temp1=num;
	while(num>0)//counting the digits
	{
		num=num/10;
		count++;
	}
	printf("\n No of digits=%d",count);
	while(temp>0)//armstrong processing calculation
	{
		rem=temp%10;
		sum=sum+pow(rem,count);
		temp=temp/10;
	}
	if(temp1==sum)
	{
		printf("\n %d is Armstrong",temp1);
	}
	else
	{
		printf("\n %d is not Armstrong",temp1);
	}
	return 0;
}