#include <stdio.h>

int main() {
    int n, i, x;
    int left, right, mid;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang (DA SAP XEP TANG DAN):\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;
    int found = -1; // -1 nghĩa là chưa tìm thấy

    while (left <= right) {
        mid = left + (right - left) / 2;

        if (a[mid] == x) {
            found = mid;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1)
        printf("Tim thay %d tai vi tri chi so %d\n", x, found);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}
