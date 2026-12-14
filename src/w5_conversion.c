/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

#define PLOT_HA 7.8
#define LITRES_PER_M3 1000.0
#define MM_PER_INCH 25.4

int main(void)
{
    double rainfall_mm;

    /* Read rainfall in mm and validate both type and non-negative range */
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0.0) {
        printf("Error: invalid input\n");
        return 0;
    }

    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * LITRES_PER_M3;
    double inches = rainfall_mm / MM_PER_INCH;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
