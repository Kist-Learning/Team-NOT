#include <stdio.h>

int main() {
    int n;
    printf("enter your number");
    scanf("%d",&n);
    int a[n],i=0;
    a[0]=0;
    a[1]=1;
    {
    	for(i=2;i<=n-1;i++)
    	{
    		a[i]=a[i-1]+a[i-2];
		}
		for(i=0;i<n;i++)
			printf(" %d",a[i]);
	}

	return 0;
}
   
