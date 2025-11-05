#include <stdio.h>

int main() {
    int n, i, j, minIndex, temp, x;

    scanf("%d", &n);
    int a[n];

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int min = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] < min) {
            min = a[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);

    for(i = 0; i < n-1; i++) {
        minIndex = i;
        for(j = i+1; j < n; j++) {
            if(a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
        if(minIndex != i) {
            temp = a[i];
            a[i] = a[minIndex];
            a[minIndex] = temp;
        }
    }

    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    scanf("%d", &x);
    int left = 0, right = n-1, mid;
    int found = 0;

    while(left <= right) {
        mid = (left + right) / 2;
        if(a[mid] == x) {
            printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, mid);
            found = 1;
            break;
        } else if(a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if(!found) {
        printf("Khong tim thay\n");
    }

    return 0;
}

