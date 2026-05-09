#include <stdio.h>

//contexto: dado um valor que dirá a sequência, dizer quantos estão dentro do intervalo

int main() {
    int a, contador = 0, b, in = 0, out = 0;
    scanf("%d", &a);

    while (contador < a) {
        scanf("%d", &b);

        if (b >= 10 && b <= 20) {
            in++;
        } else {
            out++;
        }

        contador++;
    }

    printf("%d in\n", in);
    printf("%d out\n", out);

    return 0;
}