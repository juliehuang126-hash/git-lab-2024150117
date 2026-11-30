#include <stdio.h>

/* Both GitHub accounts are operated by Huang Jiajia. */
int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int main(void) {
    printf("Calculator - julie126 and juliehuang126-hash\n");
    printf("12 + 5 = %d\n", add(12, 5));
    printf("12 - 5 = %d\n", subtract(12, 5));
    printf("12 * 5 = %d\n", multiply(12, 5));
    return 0;
}
