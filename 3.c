#include <stdio.h>

int main() {
    int minutes, hours, remainingMinutes;

    // Input minutes
    printf("Enter time in minutes: ");
    scanf("%d", &minutes);

    // Convert minutes into hours and remaining minutes
    hours = minutes / 60;           // full hours
    remainingMinutes = minutes % 60; // leftover minutes

    // Display result
    printf("%d minutes = %d hour(s) and %d minute(s)\n", minutes, hours, remainingMinutes);

    return 0;
}

