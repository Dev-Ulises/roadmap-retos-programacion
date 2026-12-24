#include <stdio.h>

int main() {

    // Operadores aritméticos

    printf("\n--Operadores aritmeticos--\n");

    int sum = 1 + 1;   // Suma de numeros
    printf("\nLa suma de 1 + 1 es: %d \n",sum);
    int res = 2 - 1;   // Resta de numeros
    printf("La resta de 2 - 1 es: %d \n",res);
    int mul = 2 * 2;   // Multiplicacion de numeros
    printf("La multiplicacion de 2 * 2 es: %d \n",mul);
    int div = 2 / 1;   // Divicion de numeros
    printf("La divicion de 2 / 1 es: %d \n",div);
    int mod = 2 % 1;   // Modulo de numeros
    printf("El modulo entre 2 y 1 es: %d \n",mod);
    int inc = 1;   // Incremento de numeros
    inc++;
    printf("El incremento de 1 es: %d \n",inc);
    int dec = 1;   // Decremento de numeros
    dec--;
    printf("El decremento de 1 es: %d \n",dec);

    // Operadores de asignacion

    printf("\n--Operadores de asignacion--\n");

    int a = 1;   // Asignacion de valor
    printf("\nEl valor de a es: %d \n",a);
    a += 2;   // Asignacion de suma
    printf("El valor de a despues de a += 2 es: %d \n",a);
    a -= 2;   // Asignacion de resta
    printf("El valor de a despues de a -= 2 es: %d \n",a);
    a *= 2;   // Asignacion de multiplicacion
    printf("El valor de a despues de a *= 2 es: %d \n",a);
    a /= 2;   // Asignacion de division
    printf("El valor de a despues de a /= 2 es: %d \n",a);
    a %= 2;   // Asignacion de modulo
    printf("El valor de a despues de a %%= 2 es: %d \n",a);
    a &= 2;   // Asignacion de AND
    printf("El valor de a despues de a &= 2 es: %d \n",a);
    a |= 2;   // Asignacion de OR
    printf("El valor de a despues de a |= 2 es: %d \n",a);
    a ^= 2;   // Asignacion de XOR
    printf("El valor de a despues de a ^= 2 es: %d \n",a);
    a <<= 2;   // Asignacion de desplazamiento a la izquierda
    printf("El valor de a despues de a <<= 2 es: %d \n",a);
    a >>= 2;   // Asignacion de desplazamiento a la derecha
    printf("El valor de a despues de a >>= 2 es: %d \n",a);

    // Operadores de comparacion

    printf("\n--Operadores de comparacion--\n");

    int b = 5;
    int c = 10;
    printf("\n5 == 10: %d\n",b == c);   // Igual a
    printf("5 != 10: %d\n",b != c);   // Distinto de
    printf("5 > 10: %d\n",b > c);   // Mayor que
    printf("5 < 10: %d\n",b < c);   // Menor que
    printf("5 >= 10: %d\n",b >= c);   // Mayor o igual que
    printf("5 <= 10: %d\n",b <= c);   // Menor o igual que
    printf("1 es si, 0 es no\n");

    // Operadores logicos

    printf("\n--Operadores logicos--\n");

    int d = 1;
    int e = 2;
    printf("\n1 && 2: %d\n",d && e);   // AND
    printf("1 || 2: %d\n",d || e);   // OR
    printf("1 ! 2: %d\n",!(d && e));   //NOT
    printf("1 es si y/o verdad, 0 es no y/o falso\n");
    
    return 0;
}

int master() {

    // Estructuras de control

    printf("\n--Estructuras de contro--\n");
}