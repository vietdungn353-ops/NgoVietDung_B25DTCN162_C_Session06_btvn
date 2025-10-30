#include<stdio.h>
int main(){
	int number_1, number_2, a, b, UCLN, BCNN ;
	printf("Hay nhap so nguyen duong thu nhat : ") ;
	scanf("%d", &number_1);
	printf("Hay nhap so nguyen duong thu hai : ") ;
	scanf("%d", &number_2) ;
	
	if(number_1<=0 || number_2<=0){
		printf("Vui long nhap lai !") ;
		return 0;
	}
	a= number_1 ;
	b= number_2 ; 
	while(number_1 != number_2){
		if(number_1>number_2)
			number_1= number_1 - number_2 ;
		else
			number_2=number_2-number_1;
		}
    UCLN = number_1;
	BCNN = (a*b)/UCLN ;
	printf("Boi chung nho nhat cua 2 so la %d",BCNN);
	return 0;
}
