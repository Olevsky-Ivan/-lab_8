#define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>

int main() {
    double x, eps = 1e-5;
    double term, sum;
    int n;

    double values[] = { M_PI, M_PI_2, M_PI_4 };

    printf("Обчислення cos(x) через ряд Тейлора:\n");

    for (int i = 0; i < 3; i++) {
        x = values[i];

        sum = 1.0;
        term = 1.0;
        n = 1;

        // перший ненульовий доданок ряду
        term = (-1) * x * x / 2.0;

        while (fabs(term) > eps) {
            sum += term;
            n++;
            term = term * (-1) * x * x / ((2*n - 1) * (2*n - 2));
        }

        printf("\n------------------------------\n");
        printf("x = %.10f\n", x);
        printf("cos(x) через ряд = %.10f\n", sum);
        printf("cos(x) бібліотечний = %.10f\n", cos(x));
    }

    return 0;
}
