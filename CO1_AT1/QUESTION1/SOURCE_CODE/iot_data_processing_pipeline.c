#include <math.h>
#include <stdio.h>

static double recurrence_estimate(double n) {
    if (n <= 1.0) {
        return 1.0;
    }

    return 3.0 * recurrence_estimate(n / 3.0) + n * log2(n);
}

int main(void) {
    int sensor_counts[] = {27, 81, 243, 729, 2187};
    int count = (int)(sizeof(sensor_counts) / sizeof(sensor_counts[0]));

    printf("Q29: IoT Data Processing Pipeline\n");
    printf("Recurrence: T(n) = 3T(n/3) + n log n\n\n");
    printf("a = 3, b = 3\n");
    printf("n^(log_b a) = n^(log_3 3) = n\n");
    printf("f(n) = n log n is larger than n by a logarithmic factor.\n");
    printf("By Master Theorem case 2: T(n) = Theta(n log^2 n)\n\n");

    printf("%10s %20s %20s\n", "n", "T(n) estimate", "n log^2 n");
    for (int i = 0; i < count; i++) {
        double n = (double)sensor_counts[i];
        double model = n * pow(log2(n), 2.0);
        printf("%10.0f %20.2f %20.2f\n", n, recurrence_estimate(n), model);
    }

    printf("\nConclusion: The pipeline scales nearly linearly with an extra log-squared factor.\n");
    return 0;
}

