//
// Created by Qume2005 on 2025/11/2, qume2005@outlook.com.
//

#include <stdio.h>

int main() {
    double sum = 0.0;
    int sign = 1;
    int i = 0;
    for (; i <= 1000000; i++) {
        sum += (double)sign / (2 * i + 1);
        sign = -sign;
    }
    printf("The approaching result is %f\n", sum);
    printf("Pi: %f\n", sum * 4);
    printf("Looped for %d times\n", i);
    // reset
    sum = 0.0;
    sign = 1;
    i = 0;
    for (; i <= 100000000; i++) {
        sum += (double)sign / (2 * i + 1);
        sign = -sign;
    }
    printf("The approaching result is %f\n", sum);
    printf("Pi: %f\n", sum * 4);
    printf("Looped for %d times\n", i);
    return 0;
}

