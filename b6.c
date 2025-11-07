#include <stdio.h>

int main(){
	int arr[100];
	int n;
	int sum=0;
	float aver;
	printf("nhap so phan tu mang: ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
		sum+=arr[i];
	}
	
	aver=(float)sum/n;
	printf("tong day so : %d\n",sum);
	printf("gia tri trung binh day so: %.2f",aver);


return 0;
}

