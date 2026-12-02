#include <stdio.h>
#include <windows.h>

int main() {
    printf("1. Entrando en estado Dormido por 3 segundos ... \n");
    Sleep(3000); // El proceso se duerme por 3000 milisegundos (3 segundos)

    printf("2. Desperté. El Sleep() ha terminado.\n");
    return 0;
}