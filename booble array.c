//w a  c p from a BOOBLE SORT
#include<stdio.h>
int main(){
	int n,i,j,t;
	printf("enter size of array:\n");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		for(j=0;j<n-i;j++){
			if(a[j]>a[j+1]){
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}		
		}
	}
	printf(" sorted array:");
	 for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
	return 0;
}
