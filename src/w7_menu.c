/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 0;
    }

    switch (choice) {
        case 'M':
        case 'm':
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'J':
        case 'j':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'E':
        case 'e':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}
