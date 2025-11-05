#include <stdio.h>
#include <string.h>

int main() {
    int n, i;
    char x[100]; 
    printf("Nhap so luong chuoi trong mang: ");
    scanf("%d", &n);
    getchar();

    char a[n][100]; 

    printf("Nhap cac chuoi:\n");
    for (i = 0; i < n; i++) {
        printf("Chuoi thu %d: ", i);
        fgets(a[i], sizeof(a[i]), stdin);
        a[i][strcspn(a[i], "\n")] = '\0'; 
    }

    printf("Nhap chuoi can tim: ");
    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")] = '\0';

    int found = -1; 

   
    for (i = 0; i < n; i++) {
        if (strcmp(a[i], x) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Tim thay chuoi \"%s\" tai vi tri chi so %d\n", x, found);
    else
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", x);

    return 0;
}
