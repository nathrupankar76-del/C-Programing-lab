/*write the c program to find the sum of even index and 
odd indexelement seprately*/
#include<stdio.h>
int main()
{
	int i,n,a[100];
	int oddsum=0,evensum=0;
	printf("enter the numbetr of element :");
	scanf("%d",&n);
	printf("enter the array element :\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i%2==0)
		{
			evensum=evensum+a[i];
		}
		else
		{
			oddsum=oddsum+a[i]; 
		}
	}
	printf("sum of even=%d",evensum);
	printf("\nsum of odd=%d",oddsum);
	return 0;
 } 
