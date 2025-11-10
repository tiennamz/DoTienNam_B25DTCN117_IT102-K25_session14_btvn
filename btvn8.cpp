#include <stdio.h>

int laSoHoanHao(int n) {
    if (n < 6) {
        return 0; 
}
    int tongUoc = 0; 

    for (int i = 1; i <= n / 2; i++) {
                                             
        if (n % i == 0) {
            tongUoc = tongUoc + i; 
        }
    }

    if (tongUoc == n) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
    int num1, num2;
printf("Nhap vao so nguyen thu nhat: ");
    scanf("%d", &num1);
    printf("Nhap vao so nguyen thu hai: ");
    scanf("%d", &num2);
    printf("\n--- KET QUA KIEM TRA ---\n");

    if (laSoHoanHao(num1)) { 
        printf("%d la so hoan hao.\n", num1);
    } else { 
        printf("%d KHONG phai la so hoan hao.\n", num1);
    }

    if (laSoHoanHao(num2)) {
        printf("%d la so hoan hao.\n", num2);
    } else {
        printf("%d KHONG phai la so hoan hao.\n", num2);
    }
    return 0;
}
