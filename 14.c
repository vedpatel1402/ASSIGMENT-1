#include <stdio.h>

int main() {
    float L, B, area, perimeter;
    printf("Enter length (L): ");
    scanf("%f", &L);
    printf("Enter breadth (B): ");
    scanf("%f", &B);

    area = L * B;
    perimeter = 2 * (L + B);

    printf("Area = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

    return 0;
}

