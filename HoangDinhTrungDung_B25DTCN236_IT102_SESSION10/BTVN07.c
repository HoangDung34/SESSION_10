#include <stdio.h>

int main() {
    int n, i, x;
    
    scanf("%d", &n);
    int a[n];
    
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    
    scanf("%d", &x);
    
    int left = 0, right = n - 1, mid;
    int found = 0;
    
    while(left <= right) {
        mid = (left + right) / 2;
        if(a[mid] == x) {
            printf("%d\n", mid); 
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

