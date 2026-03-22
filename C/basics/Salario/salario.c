#include <stdio.h>

int main() {
    int id, hour;
    float money;

    scanf("%d", &id);
    scanf("%d", &hour);
    scanf("%f", &money);

    float salary = (hour * money);

    printf("NUMBER = %d\n", id);
    printf("SALARY = U$ %.2f\n", salary);

    return 0;
}