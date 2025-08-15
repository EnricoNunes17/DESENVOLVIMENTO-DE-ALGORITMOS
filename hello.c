#include <stdlib.h>

// algarismo romanos
int main() {
    int num;
    printf("Digite um número entre 1 e 4000: ");
    scanf("%d", &num);

    if (num < 1 || num > 4000) {
        printf("Número inválido!\n");
        return 1;
    }

    while (num >= 1000) { printf("M"); num -= 1000; }
    if (num >= 900) { printf("CM"); num -= 900; }
    if (num >= 500) { printf("D"); num -= 500; }
    if (num >= 400) { printf("CD"); num -= 400; }
    while (num >= 100) { printf("C"); num -= 100; }
    if (num >= 90) { printf("XC"); num -= 90; }
    if (num >= 50) { printf("L"); num -= 50; }
    if (num >= 40) { printf("XL"); num -= 40; }
    while (num >= 10) { printf("X"); num -= 10; }
    if (num >= 9) { printf("IX"); num -= 9; }
    if (num >= 5) { printf("V"); num -= 5; }
    if (num >= 4) { printf("IV"); num -= 4; }
    while (num >= 1) { printf("I"); num -= 1; }

    printf("\n");
    return 0;
}
// Segundos desde 1997
#include <stdio.h>
#include <time.h>

int main() {
    // Definindo a data inicial: 1 de julho de 1997 às 00:00:00
    struct tm data_inicial = {0};
    data_inicial.tm_year = 1997 - 1900; // ano contado a partir de 1900
    data_inicial.tm_mon = 6;            // julho (0 = janeiro, 6 = julho)
    data_inicial.tm_mday = 1;
    data_inicial.tm_hour = 0;
    data_inicial.tm_min = 0;
    data_inicial.tm_sec = 0;

    // Converter para timestamp (segundos desde 01/01/1970)
    time_t inicio_segundos = mktime(&data_inicial);

    // Obter data e hora atuais
    time_t agora = time(NULL);

    // Calcular diferença em segundos
    double segundos_passados = difftime(agora, inicio_segundos);

    // Mostrar resultado
    printf("Segundos passados desde 01/07/1997 00:00:00: %.0f\n", segundos_passados);

    return 0;
}