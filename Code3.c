#include <stdio.h>
int main() {
    int units;
    float rate_per_unit, total_bill;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    if (units <= 100 && units >= 0) {
        rate_per_unit = 3.00;
    } else if (units <= 200 && units > 100) {
        rate_per_unit = 4.50;
    } else if (units <= 300 && units > 200) {
        rate_per_unit = 6.00;
    } else {
        rate_per_unit = 8.00;}
        total_bill = units * rate_per_unit;
    printf("Electricity Bill Summary:\n");
    printf("Units Consumed: %d\n", units);
    printf("Rate per Unit: %f\n", rate_per_unit);
    printf("Total electricity bill (including ₹50 meter charge): %f\n", total_bill);
    return 0;       
    }