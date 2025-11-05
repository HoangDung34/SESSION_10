#include <stdio.h>

int main() {
    int n, i, j, temp, swapped;

    scanf("%d", &n);
    int a[n];

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n-1; i++) {
        swapped = 0; 
        for(j = 0; j < n-1-i; j++) {
            if(a[j] > a[j+1]) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
                swapped = 1; 
            }
        }
        if(swapped == 0) {
            break;
        }
    }

    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}

