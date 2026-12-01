#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");
    int a, n;
    

    printf("Введите a: ");
    scanf("%d", &a);
    printf("Введите n: ");
    scanf("%d", &n);

    double product = (double)a;

    for (int i = 1; i <= n; i++) {

        double ni = a - (double)i * n;

        product = product * ni;
    }

    printf("Результат: %.2f\n", product);

    return 0;
}
