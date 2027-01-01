#include<stdio.h>
int arr_sum(int [],int);//function declaration

int main()
{	
	int n=0;
	printf("\n How many numbers do you want?");
	scanf("%d",&n);
	int a[n],i=0,sum=0;
	for(i=0;i<n;i++)
	{
		printf("\n Enter a[%d]: ",i);
		scanf("%d",&a[i]);
	}
	sum=arr_sum(a,n);//function call
	printf("\n The final sum is %d",sum);
	return 0;
}
int arr_sum(int m[],int j)
{
	int z=0;
	int i=0;
	for(i=0;i<j;i++)
	{
		z=z+m[i];	
	}	
	return z;	
}





