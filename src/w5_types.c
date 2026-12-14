/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

#define BAG_KG 60

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Reading from all three inputs  */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* To validate range: total_kg >= 0 and bag_count > 0 */
    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    int avg_int = total_kg / bag_count;
    double avg_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;
    int ascii_code = (int)crop_code;
    char next_char = (char)(crop_code + 1);

    printf("Average_int: %d\n", avg_int);
    printf("Average_real: %.2f\n", avg_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii_code);
    printf("Next: %c\n", next_char);

    return 0;
}
