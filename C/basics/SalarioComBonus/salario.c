#include <stdio.h>

int main() {
    char name[50];

    double salary, saleNumber;

    scanf("%s", name);
    scanf("%lf", &salary);
    scanf("%lf", &saleNumber);


    double finalSalary = salary + (saleNumber * 0.15);

    printf("TOTAL = R$ %.2lf\n", finalSalary);

    return 0;
}