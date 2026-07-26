#include <math.h>
#include <stdio.h>

int main(void) {
    int log_counts[] = {1000, 5000, 10000, 50000, 100000};
    int count = (int)(sizeof(log_counts) / sizeof(log_counts[0]));

    printf("Q69: Software Log Sorting System\n");
    printf("Algorithm A: O(n log n)\n");
    printf("Algorithm B: O(n^2)\n\n");

    printf("%10s %20s %20s\n", "n", "n log2 n", "n^2");
    for (int i = 0; i < count; i++) {
        double n = (double)log_counts[i];
        printf("%10.0f %20.2f %20.2f\n", n, n * log2(n), n * n);
    }

    printf("\nFor large log datasets, O(n log n) grows much slower than O(n^2).\n");
    printf("If Algorithm A needs O(n) auxiliary memory and Algorithm B sorts in place with O(1) memory,\n");
    printf("Algorithm B is more memory efficient, but Algorithm A is better for large datasets by time.\n");
    return 0;
}

