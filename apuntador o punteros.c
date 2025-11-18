#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void calcularEstadisticas(float v[], int n, float *min, float *max, float *prom)
{
    *min = v[0];
    *max = v[0];
    float suma = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] < *min) *min = v[i];
        if (v[i] > *max) *max = v[i];
        suma += v[i];
    }
    *prom = suma / n;
}

int main()
{
    int N;

    printf("Dame un numero entre 3 y 10\n");
    scanf("%d", &N);
    if (N < 3 || N > 10) {
        printf("El número debe estar entre 3 y 10.\n");
        return 1;
    }

    float V[N];
    // Llenar arreglo
    for (int i = 0; i < N; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%f", &V[i]);
    }

    // VARIABLES (no punteros)
    float min, max, prom;
    // PASAR DIRECCIONES
    calcularEstadisticas(V, N, &min, &max, &prom);
    printf("Valor de min  : %.2f\n", min);
    printf("Valor de max  : %.2f\n", max);
    printf("Valor de prom : %.2f\n", prom);
    return 0;
}
