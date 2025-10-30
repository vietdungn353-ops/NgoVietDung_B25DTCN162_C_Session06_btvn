#include<stdio.h>
int main(){
	int i, N, result = 0;
	printf("Hay nhap mot so nguyen duong N : ") ;
	scanf("%d", &N) ;
	
	for( i = 1; i<=N ; i++){
		result +=i ;
	}
	printf("Tong tu 1 den %d la : %d", N, result) ;
	return 0;
}
