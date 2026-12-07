#include <stdio.h>
int main() {
    int a[10], n, i, low = 0, high, mid, target, found = 0;
    printf("Enter total elements and search element: ");
    scanf("%d %d", &n, &target);
    for (i = 0; i < n; i++) {
        printf("Enter a[%d] element: ", i);
        scanf("%d", &a[i]);
    }
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == target) {
            printf("Element is found at %d\n", mid);
            found = 1;
            break;
        } else if (a[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (found == 0) {
        printf("Element is not found\n");
    }
    return 0;
}
