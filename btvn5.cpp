#include <stdio.h>


int giaiThua(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    
     
    return n * giaiThua(n - 1);

}
int main() {
    int n;
    
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    
    int ketQua = giaiThua(n);
    
  printf("luy thua cua %d la: %d",n,ketQua); 
    return 0;
}
