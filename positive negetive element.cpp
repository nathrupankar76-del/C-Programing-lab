/*w.c.p.to read multiple positive and negetive element into 
an array and separate the positive and negetive elements.
Display the positive element first follow by all negetive 
element without using any method*/
#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the size of the array :");
	scanf("%d",&n);
	int a[n];
	printf("enter the array one by one :");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("the array element are :");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	printf("\n\nThe positive element are :\n");
	for(i=0;i<n;i++)
	{
		if(a[i]>=0)
		printf("%d\t",a[i]);
	}
	printf("\n\nThe negetive element are:\n");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		printf("%d\t",a[i]);
	}
	return 0;
}
