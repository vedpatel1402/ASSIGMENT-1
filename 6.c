#include <stdio.h>

int main() {
    float dollars, rs, pounds;
    printf("Enter dollars: ");
    scanf("%f", &dollars);

    rs = dollars * 48;
    pounds = rs / 70;

    printf("%.2f $ = %.2f Pounds\n", dollars, pounds);

    return 0;
}

