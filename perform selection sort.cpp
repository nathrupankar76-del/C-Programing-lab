//write a c program to perform selection sort:
#include<stdio.h>
int main()
{
	int i,n,j;
	printf("enter the array range:");
	scanf("%d",&n);
	int ar[n];
	printf("arrey element one by one:\n");
	for(i=0;i<n;i++){
		scanf("%d",&ar[i]);
	}
	printf("the array element are:\n");
	for(j=0;j<n;j++){
	printf("%d\t",ar[j]);
     }
}
