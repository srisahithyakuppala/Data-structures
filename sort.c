#include<stdio.h>
int main()
{
	int n,a[100],i,t;
	printf("Enter the size:");
	scanf("%d",&n);
	printf("The elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("Sorting in Ascending order:");
	for(i=0;i<n-1;i++)
	{	
	for(i=0;i<n-i-1;i++){
	
		if(a[i]>a[i+1])
			t=a[i];
			a[i]=a[i+1];
			a[i+1]=t;
		
}
}
	printf("Ascending order:");
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	
}

