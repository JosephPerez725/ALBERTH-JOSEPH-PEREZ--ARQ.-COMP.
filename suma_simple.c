#include <stdio.h>
#include <stdint.h>

int main() {
    int8_t a = 120, b = 20;
    int8_t resultado = a + b; 
    printf("%d + %d = %d\n", a, b, resultado);

    if (a > 0 && b > 0) {
        if (a > INT8_MAX - b) {
            printf("Desborde\n");
        }
    }
    if (a < 0 && b < 0) {
        if (a < INT8_MIN - b) {
            printf("Desborde\n");
        }
    }

    return 0;
}
