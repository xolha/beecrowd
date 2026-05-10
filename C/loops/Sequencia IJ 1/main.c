#include <stdio.h>

//contexto: printar numeros i e j de um for

int main() {
    int i = 0, j = 0;

    for ( i = 1, j = 60; j >= 0; i = i + 3, j = j - 5) {
        printf("I=%d J=%d\n", i, j);
    }
    return 0;
}