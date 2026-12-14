/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

#define SENTINEL -4.0
#define CAP_MM   120.0
#define WET_MM   9.0

int main(void)
{
    double val;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;

    while (scanf("%lf", &val) == 1) {
        /* Stop immediately upon reading the sentinel (-4) */
        if (val > SENTINEL - 1e-9 && val < SENTINEL + 1e-9) {
            break;
        }

        /* Skip invalid rainfall readings outside 0..CAP_MM */
        if (val < 0.0 || val > CAP_MM) {
            skipped++;
            continue;
        }

        if (days == 0 || val > max_val) {
            max_val = val;
        }

        total += val;
        days++;

        if (val >= WET_MM) {
            wet_days++;
        }
    }

    double average = (days > 0) ? (total / days) : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max_val);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
