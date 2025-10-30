#include<stdio.h>
int main() {
    int n, soDu, dao = 0;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    int temp = n;
    if (temp < 0) temp = -temp;
    while (temp > 0) {
        soDu = temp % 10;
        dao = dao * 10 + soDu;
        temp /= 10;
    }
    while (dao > 0) {
        soDu = dao % 10;
        printf("%d ", soDu);
        dao /= 10;
    }
    printf("\n");
    return 0;
}
