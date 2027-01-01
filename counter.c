#include<stdio.h>
int main()
{
	int num=0,count=0,temp=0;
	printf("\n Enter number:");
	scanf("%d",&num);
	temp=num;
	while(num>0)
	{
		num=num/10;
		count++;
	}
	printf("\n Number= %d \n Count=%d",temp,count);
	return 0;
}