#include <stdio.h>

int main(){
	int n;
	int a,b;
	printf("nhap a: ");
	scanf("%d",&a);
	printf("nhap b: ");
	scanf("%d",&b);
	do{
	
	printf("|====================================MENU====================================|\n");
	printf("|1. tinh tong hai so.                                                        |\n");
	printf("|2.tinh hieu hai so.                                                         |\n");  
	printf("|3.tinh tich hai so.                                                         |\n");
	printf("|4. thoat.                                                                   |\n");
	printf("|=============================================================================\n");
	printf("moi ban nhap lua chon: ");
	scanf("%d",&n);
	switch(n){
		case 1:{
			int sum=0;
			sum=a+b;
			printf("tong 2 so la: %d\n",sum);
			
			break;
		}
		case 2:{
			int hieu;
			hieu=a-b;
			printf("hieu 2 so : %d\n",hieu);
			
			break;
		}
		case 3:{
			int tich;
			tich=a*b;
			printf("tich 2 so : %d\n",tich);
			break;
		}
		case 4:{
			printf("thoat.\n");
			break;
		}
		default:
			printf("lua chon khong hop le! hay nhap lai.\n");
			
	}

}while(n!=4);
return 0;
}

