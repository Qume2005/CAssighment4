//
// Created by Qume2005 on 2025/11/2, qume2005@outlook.com.
//

#include <stdio.h>

int gcd(int a, int b);

int main() {
    int num1 = 4;
    int num2 = 8;

    printf("The greatest common divisor is %d\n", gcd(num1, num2));
}

// impl: 辗转相除法
int gcd(int a, int b) {
    a = (a > 0) ? a : -a;
    b = (b > 0) ? b : -b;

    while (a != 0) {
        const int temp = a;
        a = b % a;
        b = temp;
    }
    return b;
}