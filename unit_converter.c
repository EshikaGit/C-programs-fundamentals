/* Unit Converter
 * Menu-driven program that converts between Celsius/Fahrenheit,
 * kilometers/miles, and kilograms/pounds until the user exits. */
#include <stdio.h>
#define MILES_PER_KM 0.621371
#define LB_PER_KG    2.20462
double c_to_f(double c) { return (c * 9.0 / 5.0) + 32.0; }
double f_to_c(double f) { return (f - 32.0) * 5.0 / 9.0; }


double km_to_miles(double km) { return km * MILES_PER_KM; }
double miles_to_km(double mi) { return mi / MILES_PER_KM; }
double kg_to_lb(double kg) { return kg * LB_PER_KG; }
double lb_to_kg(double lb) { return lb / LB_PER_KG; }

int main(void) {
    int choice;
    double value;

    do {
        printf("\n=== Unit Converter ===\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Kilometers to Miles\n");
        printf("4. Miles to Kilometers\n");
        printf("5. Kilograms to Pounds\n");
        printf("6. Pounds to Kilograms\n");
        printf("0. Exit\n");
        printf("Choose an option: ");
        
        if (scanf("%d", &choice) != 1) {
    printf("Invalid input. Exiting.\n");
    break;
}

        if (choice >= 1 && choice <= 6) {
printf("Enter value to convert: ");
if (scanf("%lf", &value) != 1) {
    printf("Invalid number. Exiting.\n");
    break;
}
        }

        switch (choice) {
            case 1: printf("%.2f C = %.2f F\n", value, c_to_f(value)); break;
            case 2: printf("%.2f F = %.2f C\n", value, f_to_c(value)); break;
            case 3: printf("%.2f km = %.2f miles\n", value, km_to_miles(value)); break;
            case 4: printf("%.2f miles = %.2f km\n", value, miles_to_km(value)); break;
            case 5: printf("%.2f kg = %.2f lb\n", value, kg_to_lb(value)); break;
            case 6: printf("%.2f lb = %.2f kg\n", value, lb_to_kg(value)); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid option. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}
