#include <stdio.h>

//contexto: dado um valor, ver quais são os pares e fazer o quadrado deles até chegar em 2

int main() {
    int a, i = 0;
    scanf("%d", &a);
    
    if( a < 5 || a > 2000) {
        return 0;
    }

    if ( a % 2 == 0){
        for (i = 2; i <= a; i = i + 2){
            printf("%d^2 = %d\n", i, i*i );
        }
    } else {
        for ( i = 2; i <= a+1; i = i + 2){
            printf("%d^2 = %d\n", i, i*i );
        }
    }

    return 0;
}