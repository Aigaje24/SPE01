#include <stdio.h>
#include <windows.h>


HANDLE evento_alarma;

VOID CALLBACK despertador(PVOID lpParam, BOOLEAN TimerOrWaitFired) {
    printf("RIIING. Señal recibida: 14 (Simulacion SIGALRM)\n");
    SetEvent(evento_alarma); 
}

int main() {
    HANDLE timer = NULL;

        evento_alarma = CreateEvent(NULL, TRUE, FALSE, NULL);

    printf("1. Entrando en estado Dormido ... \n");

        CreateTimerQueueTimer(&timer, NULL, despertador, NULL, 3000, 0, 0);

    
    WaitForSingleObject(evento_alarma, INFINITE);

    printf("2. El pause() ha terminado. Saliendo del programa.\n");

    
    DeleteTimerQueueTimer(NULL, timer, NULL);
    CloseHandle(evento_alarma);
    return 0;
}