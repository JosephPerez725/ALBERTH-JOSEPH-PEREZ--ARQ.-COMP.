#include <stdio.h>
#include <stdint.h>


typedef union {
    unsigned char byte;
    struct {
        unsigned char b0 : 1; // Bit menos significativo (LSB)
        unsigned char b1 : 1;
        unsigned char b2 : 1;
        unsigned char b3 : 1;
        unsigned char b4 : 1;
        unsigned char b5 : 1;
        unsigned char b6 : 1;
        unsigned char b7 : 1; // Bit más significativo (MSB)
    } bits;
} Reg8Bits;

int main() {
    int8_t a = 120, b = 20;
    int8_t resultado = a + b;
    
    printf("Resultado decimal: %d + %d = %d\n", a, b, resultado);
    
    // Aquí le pasamos el resultado a la estructura
    Reg8Bits miDato;
    miDato.byte = resultado;
    
    // Imprimimos bit por bit, desde el b7 hasta el b0
    printf("Resultado en binario: %d%d%d%d%d%d%d%d\n",
           miDato.bits.b7, miDato.bits.b6, miDato.bits.b5, miDato.bits.b4,
           miDato.bits.b3, miDato.bits.b2, miDato.bits.b1, miDato.bits.b0);
           
    return 0;
}
