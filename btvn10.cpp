#include <stdio.h>
#include <stdlib.h>
int MAX_SIZE = 100;
void bubble_sort_asc(int arr[], int n);
void bubble_sort_desc(int arr[], int n);

int main() {
    int arr[MAX_SIZE];
    int n = 0;
    int choice, subChoice, pos, val, foundIdx, i;

    do {
        printf("\n=============== MENU ===============");
        printf("\n1. Nhap mang: ");
        printf("\n2. In mang: ");
        printf("\n3. Them phan tu: ");
        printf("\n4. Sua phan tu: ");
        printf("\n5. Xoa phan tu: ");
        printf("\n6. Sap xep: ");
        printf("\n7. Tim kiem: ");
        printf("\n8. Thoat");
        printf("\n====================================\n");
        printf("Chon thao tac: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("\nLoi: Lua chon khong hop le.\n");
            while (getchar() != '\n'); 
            choice = 0; 
            continue;
        }

        if (choice == 8) {
            break;
        }

        switch (choice) {
            case 1: 
                printf("Nhap so luong phan tu: ", MAX_SIZE); 
                scanf("%d", &n);
                
                if (n > 0 && n <= MAX_SIZE) {
                    for (int i = 0; i < n; i++) {
                        printf("Nhap arr[%d]: ", i);
                        scanf("%d", &arr[i]);
                    }
                    for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                    }
                } else {
                    printf("Loi: So luong khong hop le.\n");
                    n = 0;
                }
                break;

            case 2: 
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                break;

            case 3: 
                if (n >= MAX_SIZE) { 
                    printf("Loi: Mang da day.\n");
                    break;
                }
                printf("Vi tri them (0 den %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Loi vi tri \n");
                    break;
                }
                printf("Gia tri: ");
                scanf("%d", &val);
                for (int i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = val;
                n++;
                printf("Them thanh cong \n");
                break;

            case 4:
                if (n == 0) {
                    printf("Mang rong \n");
                    break;
                }
                printf("Vi tri sua (0 den %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Loi vi tri \n");
                    break;
                }
                printf("Gia tri moi: ");
                scanf("%d", &val);
                arr[pos] = val;
                printf("Sua thanh cong\n");
                break;

            case 5: 
                if (n == 0) {
                    printf("Mang rong \n");
                    break;
                }
                printf("Vi tri xoa (0 den %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Loi vi tri \n");
                    break;
                }
                for (int i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Xoa thanh cong.\n");
                break;

            case 6: 
                printf("a. Giam dan\nb. Tang dan\nChon (1/2): ");
                scanf("%d", &subChoice);
                if (subChoice == 1) {
                    bubble_sort_desc(arr, n);
                } else if (subChoice == 2) {
                    bubble_sort_asc(arr, n);
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;

            case 7: 
                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);
                printf("  a. Tuyen tinh\n  b. Nhi phan\n  Chon (1/2): ");
                scanf("%d", &subChoice);

                if (subChoice == 1) { 
                    foundIdx = -1;
                    for (int i = 0; i < n; i++) {
                        if (arr[i] == val) {
                            foundIdx = i;
                            break;
                        }
                    }
                    if (foundIdx != -1) {
                        printf("Tim thay tai index: %d\n", foundIdx);
                    } else {
                        printf("Khong tim thay.\n");
                    }
                } else if (subChoice == 2) { 
                    bubble_sort_asc(arr, n);
                    printf("Mang da duoc sap xep Tang dan de tim nhi phan.\n");

                    int low = 0, high = n - 1, mid;
                    foundIdx = -1;
                    while (low <= high) {
                        mid = low + (high - low) / 2;
                        if (arr[mid] == val) {
                            foundIdx = mid;
                            break;
                        } else if (arr[mid] < val) {
                            low = mid + 1;
                        } else {
                            high = mid - 1;
                        }
                    }
                    if (foundIdx != -1) {
                        printf("Tim thay tai index: %d\n", foundIdx);
                    } else {
                        printf("Khong tim thay.\n");
                    }
                } else {
                    printf("Lua chon khong hop le.\n");
                }
                break;

            default:
                printf("Lua chon khong hop le.\n");
                break;
        }
    } while (1); 

    return 0;
}

void bubble_sort_asc(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sap xep Tang dan thanh cong.\n");
}

void bubble_sort_desc(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sap xep Giam dan thanh cong.\n");
}
