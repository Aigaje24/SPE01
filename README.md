# SPE01

\##EJERCICIO 1
Primer commit

\#Practica SPE01 - Señales, Temporizadores y Estados de Procesos

\*\*Estudiante:\*\* Dennis Aigaje

\*\*Archivo principal:\*\* 'SPE01\_Aigaje\_Dennis.c'



\## **Preguntas**

1\. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?



El proceso pasa de Running a Asleep en el momento en el que invoca la llamada de espera o la suspensión del sistema, al llamar Sleep(1000) dentro del bucle de cuenta regresiva  es decir en pause(). Al solicitar esa espera el hilo o proceso cede a la CPU de forma voluntaria, el planificador del sistema operativo lo saca de la cola de listos y lo coloca en espera hasta que ocurre el intervalo de tiempo o llega el evento o señal que lo reactiva, volviendo a Ready y luego a Running para imprimir el siguiente segundo o Boom.



2\. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Porqué sucede esto?



Si se quita el alarm(1) dentro del manejador la alarma solo se dispara una única vez y tras atender esa primera interrupción y decrementar el contador una sola vez , no se devuelve a armar ningún temporizador futuro y por ende queda dormido indefinidamente en pause() sin llegar a Boom.

Ahora como el taller se realizo en Windows entonces su equivalente es el Sleep(1000) que puede quitar o no repetir la pausa de un segundo dentro de cada interacción del bucle, es decir que el contador no esperaría los intervalos de 1 segundo entre cada impresión o quedaría sin avanzar según el ciclo rompiendo la cuenta regresiva periódica hasta cero.

3. ¿Por qué cree que es necesario declarar la variable global como volatile?

Esta variable global indica en Windows al compilador gcc que el valor de esa variable puede cambiar e cualquier momento de forma externa al flujo secuencial normal del código. además sin volatile el compilador puede aplicar optimizaciones y leer un valor desactualizado. Entonces trabajar con valatile junto con sig\_atomic\_t cuando se trabaja con señales se fuerza a leer el valor real en memoria cada vez que se consulta.



4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?



La diferencia fundamental que existe es que sleep() suspende la ejecución durante un tiempo fijo preestablecido y retoma el flujo automáticamente al cumplirse ese plazo, mientras que alarm() + pause() separa la programación de una señal asíncrona(alarm) de la suspensión a la espera de una señal (pause), permitiendo ejecutar la función manejadora cuando llega un SIGALARM e interrumpir la espera.

En la API de Windows el Sleep() cumple el rol de suspensión temporizada directa del hilo actual, mientras que mecanismos como temporizadores con callback y eventos representan la notificación asíncrona de un evento para despertar o coordinar la ejecución



\##**Conclusión**

A través del desarrollo de esta practica pude comprender de manera concreta como un sitema operativo gestiona el ciclo de proceso y sus transiciones entre los estados de ejecución Running, espera Asleep y listo Ready, evitando el consumo innecesario de recursos de la CPU mediante mecanismos de suspensión temporal. Al realizar los ejemplos  y el reto del Temporizador en Windows, comprobé la diferencia entre el manejo por señales del estándar POSIX como pause, alarm y SIGALRM, y las llamadas de suspensión de la API  de Windows , y entendí la importancia de sincronizar adecuadamente el flujo del programa y resguardar las variables compartidas con modificadores como Volatile para garantizar una ejecución predecible y ordenada.  



