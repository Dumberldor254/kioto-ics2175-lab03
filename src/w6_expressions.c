/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Collins Isaboke
 * Reg: ENB211-0163/23
 */
#include <stdio.h>

#define SEED_PRICE  84.0
#define FERT_PRICE  1500.0
#define LABOUR_RATE 60.0
#define PACK_KG     14
#define VAT_RATE    0.16

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        return 0;
    }

    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* This is to accumulate subtotal using compound assignment */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * VAT_RATE;
    double total = subtotal + vat;
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", packs);
    printf("Spare_kg: %d\n", spare_kg);

    return 0;
}
