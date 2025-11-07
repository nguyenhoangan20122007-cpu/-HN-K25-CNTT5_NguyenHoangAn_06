#include <stdio.h>

int main() {
    int a[100];
    int n = 0;
    int choice;

    do {
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. Hien thi mang\n");
        printf("3. In cac phan tu chi co so chan trong mang\n");
        printf("4. In ra gia tri lon nhat\n");
        printf("5. Them phan tu vao vi tri cu the\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan\n");
        printf("8. Tim kiem phan tu co trong mang\n");
        printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang\n") ;
        printf("10. Tim va in ra cac phan tu trong mang co tong bang k\n");
        printf("11. Thoat chuong trinh\n");
        printf("Moi ban lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                if (n < 0) n = 0;
                if (n > 100) n = 100;
                printf("Nhap cac phan tu: ");
                for (int i = 0; i < n; i++) scanf("%d", &a[i]);
                break;
            }

            case 2: {
                if (n <= 0) break;
                printf("Mang: ");
                for (int i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
                break;
            }

            case 3: {
            	printf("So chan la: ");
                for ( int index = 0; index < n ;index ++)
                if(a[index] % 2 == 0)
				printf("%d   ",a[index]);
				printf("\n");
                break;
            }

            case 4: {
            	if (n <= 0) break;
                int mx = a[0];
                for (int i = 1; i < n; i++) {
                    if (a[i] > mx) mx = a[i];
                }
                printf("Gia tri lon nhat %d\n", mx);
                break;
            }

            case 5: {
                if (n >= 100) break;
                int pos, x;
                printf("Vi tri: ");
                scanf("%d", &pos);
                if (pos < 0 || pos > n) break;
                printf("Gia tri: ");
                scanf("%d", &x);
                for (int i = n; i > pos; i--) a[i] = a[i - 1];
                a[pos] = x;
                n++;
                break;
            }

            case 6: {
                if (n <= 0) break;
                int pos;
                printf("Vi tri: ");
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) break;
                for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];
                n--;
                break;
            }

            case 7: {
                if (n <= 0) break;
                int op;
                printf("1.Tang dan \n2.Giam dan \nChon: ");
                scanf("%d", &op);

                if (op == 1) {
                    for (int i = 0; i < n - 1; i++)
                        for (int j = 0; j < n - 1 - i; j++)
                            if (a[j] > a[j + 1]) {
                                int t = a[j];
                                a[j] = a[j + 1];
                                a[j + 1] = t;
                            }
                } else if (op == 2) {
                    for (int i = 0; i < n - 1; i++) {
                        int maxIdx = i;
                        for (int j = i + 1; j < n; j++)
                            if (a[j] > a[maxIdx]) maxIdx = j;
                        if (maxIdx != i) {
                            int t = a[i];
                            a[i] = a[maxIdx];
                            a[maxIdx] = t;
                        }
                    }
                }
                break;
            }


            case 8: {
                if (n <= 0) break;
                int op;
                printf("1.Linear Search  2.Binary Search\nChon: ");
                scanf("%d", &op);

                if (op == 1) {
                    int x, found = 0;
                    printf("Gia tri can tim: ");
                    scanf("%d", &x);
                    for (int i = 0; i < n; i++)
                        if (a[i] == x) {
                            printf("%d ", i);
                            found = 1;
                        }
                    if (!found) printf("Khong tim thay");
                    printf("\n");
                } else if (op == 2) {
                    for (int i = 0; i < n - 1; i++)
                        for (int j = 0; j < n - 1 - i; j++)
                            if (a[j] > a[j + 1]) {
                                int t = a[j];
                                a[j] = a[j + 1];
                                a[j + 1] = t;
                            }
                    int x;
                    printf("Gia tri can tim: ");
                    scanf("%d", &x);
                    int l = 0, r = n - 1, pos = -1;
                    while (l <= r) {
                        int m = (l + r) / 2;
                        if (a[m] == x) {
                            pos = m;
                            break;
                        }
                        if (a[m] < x) l = m + 1;
                        else r = m - 1;
                    }
                    if (pos == -1) printf("Khong tim thay\n");
                    else printf("%d\n", pos);
                }
                break;
            }
        	case 11:{
        		printf("Thoat chuong trinh. \n");
				break;
			default :
				printf("Lua chon khong hop le, vui long nhap lai:\n");
			}
    	}
    } while (choice != 11);

    return 0;
}
