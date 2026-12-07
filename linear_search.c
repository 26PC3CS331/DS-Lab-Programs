#include <stdio.h>

int main() {
    int a[10], i, n, target, verify = 0;
    printf("Enter total no of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter a[%d] element: ", i);
        scanf("%d", &a[i]);
    }
    printf("Enter your searching element: ");
    scanf("%d", &target);
    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            printf("The searching element is found at index %d (position %d)\n", i, i + 1);
            verify = 1;
            break;
        }
    }
    if (verify == 0) {
        printf("Element is not found\n");    }
    return 0;
}
