#include<stdio.h>
int main(){
	int i, number, result ;
	printf("Hay nhap mot so nguyen duong nho hon hoac bang 10 : ") ;
	scanf("%d", &number) ;
	 
	if(number<1 || number>10){
		printf("Loi") ;
	}else{
		for( i =1 ; i<=10 ; i++){
			result = number*i ;
			printf("%d*%d = %d\n", number, i, result) ;
	}
	}
	return 0;
}
