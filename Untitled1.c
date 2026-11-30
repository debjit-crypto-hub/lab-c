#include<stdio.h>
int main()
{
	int n,i;
	printf("size of array :"),
	scanf("%d",&n);
	int a[n];
	printf("enter the elements\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("positive elements\n");
	for(i=0;i<n;i++){
		if(a[i]>0){
		printf("%d\n",a[i]);
}
}
	printf("negitive elements\n");
	for(i=0;i<n;i++){
		if(a[i]<0){
		printf("%d\n",a[i]);
}
}
	
	return 0;
}
