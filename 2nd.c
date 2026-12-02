#include <stdio.h>

int main(void) {
    double celsius;
    printf("Enter temperature in Celsius: ");
    if (scanf("%lf", &celsius) != 1) return 1;

    double kelvin = celsius + 273.15;
    double fahrenheit = celsius * 1.80 + 32.00;

    printf("Kelvin = %.5f\n", kelvin);
    printf("Fahrenheit = %.5f\n", fahrenheit);
    return 0;
}
