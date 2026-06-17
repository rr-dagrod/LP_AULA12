#include <stdio.h>
#include <math.h>

int main() {
    float x[4], y[4], lado[4];
    int i, quadrado = 1;

    for(i = 0; i < 4; i++) {
        printf("Vertice %d (X Y):\n", i + 1);
        scanf("%f %f", &x[i], &y[i]);
    }

    for(i = 0; i < 4; i++) {
        int prox = (i + 1) % 4;

        lado[i] = sqrt(
            pow(x[prox] - x[i], 2) +
            pow(y[prox] - y[i], 2)
        );
    }

    printf("Lados:\n");
    for(i = 0; i < 4; i++) {
        printf("%.2f\n", lado[i]);
    }

    for(i = 1; i < 4; i++) {
        if(fabs(lado[i] - lado[0]) > 0.001) {
            quadrado = 0;
        }
    }

    if(quadrado)
        printf("E um quadrado.\n");
    else
        printf("Nao e um quadrado.\n");

    return 0;
}