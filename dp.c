//
// Created by Qume2005 on 2025/11/2, qume2005@outlook.com.
//

#include <stdio.h>

int main() {
    int dp = 1, dps = 0;
    printf("\n");
    for (int i = 1; i <= 20; i++) {
        dp *= i;
        dps += dp;
    }
    printf("计算结果: %d\n", dps);
    return 0;
}
