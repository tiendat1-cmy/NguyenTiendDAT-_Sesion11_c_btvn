#include <stdio.h>

int main() {
    int n, i;

    printf("Nhap so luong thang (so phan tu trong mang): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can co it nhat 2 thang de tinh lai/lo!\n");
        return 0;
    }

    int a[n];
    printf("Nhap gia tri co phieu cua tung thang:\n");
    for (i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int buy = a[0];
    int bestMonth = 1; 
    int bestDiff = a[1] - buy;

    
    for (i = 2; i <= n; i++) {
        int diff = a[i - 1] - buy;
        if (diff < 0 && diff > bestDiff) { 
            bestDiff = diff;
            bestMonth = i;
        } else if (diff >= 0 && bestDiff < 0) {
          
            bestDiff = diff;
            bestMonth = i;
        } else if (diff > bestDiff) {
            bestDiff = diff;
            bestMonth = i;
        }
    }

    printf("\nGia mua o thang 1 la: %d\n", buy);
    printf("Thang ban tot nhat: %d (gia: %d)\n", bestMonth, a[bestMonth - 1]);

    if (bestDiff < 0)
        printf("Ban se lo %d\n", -bestDiff);
    else if (bestDiff == 0)
        printf("Ban hoa von (khong lai, khong lo)\n");
    else
        printf("Ban se lai %d\n", bestDiff);

    return 0;
}
