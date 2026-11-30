#include <stdio.h>

int main(void) {
    float celsius, fahrenheit;

    printf("--- Sicaklik Donusturucu (Celsius -> Fahrenheit) ---\n");
    printf("Celsius cinsinden sicakligi girin: ");
    scanf("%f", &celsius);

    // Formül: (C * 9/5) + 32
    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;

    printf("%.2f derece Celsius = %.2f derece Fahrenheit\n", celsius, fahrenheit);

    return 0;
}