#include <stdio.h>


float celsiusToFahrenheit(float c);
float fahrenheitToCelsius(float f);

int main() {
    int choice;
    float temp, result;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");
    printf("Choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter Celsius value: ");
            scanf("%f", &temp);
            result = celsiusToFahrenheit(temp);
            printf("%.1f C = %.1f F\n", temp, result);
            break;
        case 2:
            printf("Enter Fahrenheit value: ");
            scanf("%f", &temp);
            result = fahrenheitToCelsius(temp);
            printf("%.1f F = %.1f C\n", temp, result);
            break;
        default:
            printf("Invalid choice.\n");
            break;
    }

    return 0;
}

float celsiusToFahrenheit(float c) {
    return (c * 9.0f / 5.0f) + 32.0f;
}

float fahrenheitToCelsius(float f) {
    return (f - 32.0f) * 5.0f / 9.0f;
}
