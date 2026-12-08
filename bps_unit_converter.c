/*
 * BPS Unit Converter
 * Subject: Basic Programming Skills (BPS)
 * Language: C
 *
 * Features:
 *   1. Length conversion (metre, centimetre, kilometre)
 *   2. Weight conversion (kilogram, gram)
 *   3. Temperature conversion (Celsius, Fahrenheit)
 */

#include <stdio.h>

void lengthConverter(void) {
    int choice;
    double value;

    printf("\n--- Length Converter ---\n");
    printf("1. Metre to Centimetre\n");
    printf("2. Centimetre to Metre\n");
    printf("3. Kilometre to Metre\n");
    printf("4. Metre to Kilometre\n");
    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter the value: ");
    if (scanf("%lf", &value) != 1) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            printf("%.2f metre = %.2f centimetre\n", value, value * 100);
            break;
        case 2:
            printf("%.2f centimetre = %.2f metre\n", value, value / 100);
            break;
        case 3:
            printf("%.2f kilometre = %.2f metre\n", value, value * 1000);
            break;
        case 4:
            printf("%.2f metre = %.2f kilometre\n", value, value / 1000);
            break;
        default:
            printf("Invalid length conversion choice.\n");
    }
}

void weightConverter(void) {
    int choice;
    double value;

    printf("\n--- Weight Converter ---\n");
    printf("1. Kilogram to Gram\n");
    printf("2. Gram to Kilogram\n");
    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter the value: ");
    if (scanf("%lf", &value) != 1) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            printf("%.2f kilogram = %.2f gram\n", value, value * 1000);
            break;
        case 2:
            printf("%.2f gram = %.2f kilogram\n", value, value / 1000);
            break;
        default:
            printf("Invalid weight conversion choice.\n");
    }
}

void temperatureConverter(void) {
    int choice;
    double value, result;

    printf("\n--- Temperature Converter ---\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return;
    }

    printf("Enter the temperature: ");
    if (scanf("%lf", &value) != 1) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            result = (value * 9.0 / 5.0) + 32.0;
            printf("%.2f Celsius = %.2f Fahrenheit\n", value, result);
            break;
        case 2:
            result = (value - 32.0) * 5.0 / 9.0;
            printf("%.2f Fahrenheit = %.2f Celsius\n", value, result);
            break;
        default:
            printf("Invalid temperature conversion choice.\n");
    }
}

int main(void) {
    int choice;

    do {
        printf("\n=================================\n");
        printf("       BPS UNIT CONVERTER\n");
        printf("=================================\n");
        printf("1. Length Conversion\n");
        printf("2. Weight Conversion\n");
        printf("3. Temperature Conversion\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                lengthConverter();
                break;
            case 2:
                weightConverter();
                break;
            case 3:
                temperatureConverter();
                break;
            case 4:
                printf("Thank you for using BPS Unit Converter!\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}
