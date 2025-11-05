#include <stdio.h>
#include <limits.h>

int main() {
    int n, i;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

   
    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int max1 = INT_MIN; 
    int max2 = INT_MIN; 

    for (i = 0; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] < max1) {
            max2 = a[i];
        }
    }

    if (max2 == INT_MIN)
        printf("Khong ton tai phan tu lon thu hai trong mang (cac phan tu co the bang nhau).\n");
    else
        printf("Phan tu lon nhat: %d\nPhan tu lon thu hai: %d\n", max1, max2);

    return 0;
}
