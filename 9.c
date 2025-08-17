#include <stdio.h>

int main() {
    float bytes, KB, MB, GB;
    printf("Enter bytes: ");
    scanf("%f", &bytes);

    KB = bytes / 1024;
    MB = KB / 1024;
    GB = MB / 1024;

    printf("%.2f Bytes = %.2f KB = %.2f MB = %.2f GB\n", bytes, KB, MB, GB);

    return 0;
}

