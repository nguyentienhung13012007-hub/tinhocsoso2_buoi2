#include <stdio.h>

int main(){
	int n,sum=0;
	int arr[100];
	printf("nhap  so phan tu: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("arr[%d]",i);
		scanf("%d",&arr[i]);
		if(arr[i]%2!=0)
		sum+=arr[i];
	
		}printf("tong cac so le : %d",sum);
		
	
	


return 0;
}

