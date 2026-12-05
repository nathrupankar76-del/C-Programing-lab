//w.a.p. to perform binary search
#include<stdio.h>
int main()
{
	int i,key,n;
	int low=0,high,mid,found=0;
	printf("enter the size of arrey:");
	scanf("%d",&n);
	printf("enter the sorted elements of the arrey:");
	int a[10];
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("enter element to search:");
	scanf("%d",&key);
	high=n-1;
	while(low<=high){
		mid=(low+high)/2;   //(10+50)/2 =30
		if(a[mid]==key){
			printf("element has been found%d\n",mid+1);
			found=1;
			break;
		}
		else if(a[mid]<key)
		low=mid+1;
	
	else{
		high=mid-1;
	}
}
	if(found==0)
	{
		printf("element is not found\n");
	}
	return 0;
}
