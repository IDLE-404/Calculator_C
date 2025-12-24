#include <stdio.h>

int main(void) {
    int num1, num2;
    int result;
    int running = 1;
    unsigned int op;

    while (running) {
        printf("Enter num1: ");
        scanf("%d", &num1);

        printf("Enter num2: ");
        scanf("%d", &num2);

        printf( "operator:\n" "1) +\n" "2) -\n" "3) *\n" "4) /\n" "0) Exit\n" );

        scanf("%u", &op);

        if (op == 0) {
            running = 0;
            break;
        }

        if (op == 1) {
            result = num1 + num2;
        }
        else if (op == 2) {
            result = num1 - num2;
        }
        else if (op == 3) {
            result = num1 * num2;
        }
        else if (op == 4) {
            if (num2 == 0) {
                puts("Error: division by zero");
                continue;
            }
            result = num1 / num2;
        }
        else {
            puts("Invalid operator");
            continue;
        }

        printf("Result: %d\n\n", result);
    }

    puts("closed");
    return 0;
}
