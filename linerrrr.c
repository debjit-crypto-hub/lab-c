#include<stdio.h>
int main()
{
	int i,n,key,f=0;
	printf("enter array size:\n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter the key element:\n");
	scanf("%d",&key);
	for(i=0;i<n;i++){
		if(a[i]==key){
			printf("element is found %d \n",i+1);
		}
		else {
			printf("not found %d \n",i);
		}
}
	return 0;
}
