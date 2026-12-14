/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

#define T_DRY    22
#define T_LOW    33
#define T_ADEQ   58
#define TEMP_MIN 26

int main(void)
{
    int moisture;
    int temp;

    if (scanf("%d %d", &moisture, &temp) != 2) {
        printf("Error: out of range\n");
        return 0;
    }

    /* This is to validate moisture range 0..100 first */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Irrigate if Dry, OR (Low AND temperature >= TEMP_MIN) */
    if (moisture < T_DRY || (moisture < T_LOW && temp >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }

    return 0;
}
