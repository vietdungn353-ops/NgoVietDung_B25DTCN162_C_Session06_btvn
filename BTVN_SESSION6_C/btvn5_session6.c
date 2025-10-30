#include<stdio.h>
int main(){
	int number_1, number_2, result ;
	for (number_1=1; number_1<=10; number_1++){
		printf("Bang cuu chuong %d\n", number_1) ;
		for(number_2=1; number_2<=10; number_2++){
			result = number_1*number_2 ;
			printf("%d*%d=%d\n", number_1, number_2, result);
		}
	}
	return 0;
}
