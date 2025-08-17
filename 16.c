#include <stdio.h>

int main() {
    float H, L, area;
    printf("Enter base (L): ");
    scanf("%f", &L);
    printf("Enter height (H): ");
    scanf("%f", &H);

    area = (H * L) / 2;

    printf("Area of Triangle = %.2f\n", area);

    return 0;
}

