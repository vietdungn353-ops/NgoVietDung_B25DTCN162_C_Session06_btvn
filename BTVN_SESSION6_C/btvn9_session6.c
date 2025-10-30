#include <stdio.h>
int main() {
    int a, b, c;               
    int choice;                 
    int numbersEntered = 0;     

    do {
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                numbersEntered = 1; 
                break;

            case 2:
                if(!numbersEntered) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    printf("Tong 3 so = %d\n", a + b + c);
                }
                break;

            case 3:
                if(!numbersEntered) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    printf("Trung binh cong 3 so = %.2f\n", (a + b + c) / 3.0);
                }
                break;

            case 4:
                if(!numbersEntered) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if(b < min) min = b;
                    if(c < min) min = c;
                    printf("So nho nhat = %d\n", min);
                }
                break;

            case 5:
                if(!numbersEntered) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if(b > max) max = b;
                    if(c > max) max = c;
                    printf("So lon nhat = %d\n", max);
                }
                break;

            case 6:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Vui long chon lai.\n");
                break;
        }

    } while(choice != 6); 

    return 0;
}

