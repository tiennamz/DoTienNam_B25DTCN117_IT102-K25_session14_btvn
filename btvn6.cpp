#include <stdio.h>


int timMax(int arr[], int n) {
    
    if (n <= 0) {
        printf("Mang rong!\n");
        return -1;
    }
    
    
    int max = arr[0];
    
    
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
		
            max = arr[i];
        }
    }
    
    return max;
}

int main() {
    int n;
    const int MAX = 100;
    int arr[MAX];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
   
    if (n <= 0 || n > MAX) {
        printf("So phan tu khong hop le!\n");
        return 1;
    }
    
    
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    
    printf("\nMang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int max = timMax(arr, n);
    
    if (max != -1) {
        printf("\nSo lon nhat trong mang la: %d\n", max);
    }
    
  
    int mang[] = {5, 12, 3, 9, 15, 7, 20, 1};
    int kichThuoc = 8;
    
    printf("Mang: ");
    for (int i = 0; i < kichThuoc; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    
    printf("So lon nhat: %d\n", timMax(mang, kichThuoc));
    
    return 0;
}
