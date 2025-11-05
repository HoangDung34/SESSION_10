#include <stdio.h>

int main() {
    int n, i, x;

    scanf("%d", &n); 

    int a[n];
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]); 

    scanf("%d", &x); 
    for(i = 0; i < n; i++) {
        if(a[i] == x) {
            printf("%d\n", i);
            return 0; 
        }
    }

    printf("Khong tim thay\n"); 
    
    return 0;
}


