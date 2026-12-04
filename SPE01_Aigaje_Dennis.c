#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    int tiempo = atoi(argv[1]);
    if (tiempo <= 0) {
        printf("Ingrese un numero entero mayor a 0.\n");
        return 1;
    }

    while (tiempo > 0) {
        printf("Faltan %d segundos...\n", tiempo);
        Sleep(1000);
        tiempo--;
    }

    printf("BOOM\n");
    return 0;
}