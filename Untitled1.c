#include <stdio.h>

int main() {
    int arr[100];
    int n = 0; 
    int menu;
    int i;

    do {
        printf("\n------------------ Quan ly danh sach so nguyen ---------------------\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tong cac phan tu trong mang\n");
        printf("4. Them phan tu vao vi tri bat ky\n");
        printf("5. Xoa phan tu o vi tri bat ky\n");
        printf("6. Cap nhat gia tri tai vi tri bat ky\n");
        printf("7. Tim kiem phan tu trong mang\n");
        printf("8. Sap xep mang tang dan\n");
        printf("9. Tinh hieu giua so lon nhat va nho nhat\n");
        printf("10. Thoat chuong trinh\n");
        printf("-------------------------------------------------------------\n");
        printf("Chon chuc nang (1-10): ");
        scanf("%d", &menu);

        switch (menu) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("Nhap arr[%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;

            case 3: {
                int sum = 0;
                for (i = 0; i < n; i++)
                    sum += arr[i];
                printf("Tong cac phan tu trong mang la: %d\n", sum);
                break;
            }

            case 4: {
                if (n >= 100) {
                    printf("Mang da day!\n");
                    break;
                }
                int pos, val;
                printf("Nhap vi tri muon them (0-%d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can them: ");
                scanf("%d", &val);
                for (i = n; i > pos; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[pos] = val;
                n++;
                printf("Da them thanh cong!\n");
                break;
            }

            case 5: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int pos;
                printf("Nhap vi tri muon xoa (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d\n", pos);
                break;
            }

            case 6: {
                int pos, val;
                printf("Nhap vi tri muon cap nhat (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &val);
                arr[pos] = val;
                printf("Cap nhat thanh cong!\n");
                break;
            }

            case 7: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay %d tai vi tri %d\n", x, i);
                        found = 1;
                        break;
                    }
                }
                if (!found)
                    printf("Khong tim thay %d trong mang.\n", x);
                break;
            }

            case 8: {
                for (i = 0; i < n - 1; i++) {
                    for (int j = i + 1; j < n; j++) {
                        if (arr[i] > arr[j]) {
                            int temp = arr[i];
                            arr[i] = arr[j];
                            arr[j] = temp;
                        }
                    }
                }
                printf("Mang sau khi sap xep tang dan: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 9: {
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int max = arr[0], min = arr[0];
                for (i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                    if (arr[i] < min) min = arr[i];
                }
                printf("Hieu giua so lon nhat va nho nhat la: %d\n", max - min);
                break;
            }

            case 10:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long nhap tu 1-10.\n");
        }
    } while (menu != 10);

    return 0;
}

