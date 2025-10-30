#include<stdio.h>
int main (){
	float number_1, number_2, result ;
	int selection ;
	
	while(selection){
	
	printf("Hay nhap vao so thu nhat : ");
	scanf("%f", &number_1);
	printf("Hay nhap vao so thu hai : ");
	scanf("%f", &number_2);
	
	printf("1. Tong 2 so\n");
	printf("2. Hieu 2 so\n");
	printf("3. Tich 2 so\n");
	printf("4. Thuong 2 so\n");
	printf("5. Thoat\n");
	
	scanf("%d", &selection);
	
	switch(selection){
		case 1 :
			result = number_1 + number_2;
			break;
		case 2 :
			result = number_1 - number_2;
			break;
		case 3 :
			result = number_1*number_2;
			break;
		case 4 :
			if(number_2==0){
				printf("Khong the chia cho 0");
				return 0;
			}else{
				result = number_1/number_2;
				break ;
			}
		case 5 :
			return 0;
		default :
			printf("Vui long chon lai.");
			return 0;
}
	printf("Ket qua la %f\n", result);
}		
	return 0;
}
