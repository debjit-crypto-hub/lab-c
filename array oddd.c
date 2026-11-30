/*w a c program to find the sum of even index and odd index elements sepertly*/
#include<stdio.h>
int main()
{
	int n,i;
	printf("size of array :"),
	scanf("%d",&n);
	int a[n],odd=0,even=0;
	printf("enter the elements\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]%2==0){
			even+=a[i];
			}
			else{
				odd+=a[i];
			}
	
}
printf("\n even elements\n%d",even);
printf("\n odd  elements\n%d",odd);
	return 0;
}
