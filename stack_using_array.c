#include <stdio.h>
#include <stdlib.h>
int main() {
    int stack[10], n, top = -1, val, ch;
    printf("Enter no of stack elements: ");
    scanf("%d", &n);
    while (1) {
      printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
           case 1:
           if (top == n - 1) {
             printf("Stack is Overflow\n");
           } else {
              printf("Enter value: ");
              scanf("%d", &val);
              top = top + 1;
              stack[top] = val;
                }
              break;
           case 2:
                if (top == -1) {
                    printf("Stack is Underflow\n");
                } else {
                    printf("Popped element is %d\n", stack[top]);
                    top = top - 1;
                }
                break;

            case 3:
                if (top == -1) {
                    printf("Stack is Empty\n");
                } else {
                    printf("Stack elements are:\n");
                    for (int i = top; i >= 0; i--) {
                        printf("%d\n", stack[i]);}
                }
                break;
            case 4:
              exit(0);

            default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
