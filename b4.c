#include <stdio.h>

int main(){
	
	int tuoi;
	printf("nhap tuoi : ");
	scanf("%d",&tuoi);
	if(tuoi<=12){
		printf("tre em");
	}else if(tuoi>12&&tuoi<=17){
		printf(" thanh thieu nien");
	}else if(tuoi>17&&tuoi<=59){
		printf("nguoi lon");
	}else{
		printf("nguoi cao tuoi");
	}


return 0;
}

