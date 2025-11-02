//
// Created by Qume2005 on 2025/11/2, qume2005@outlook.com.
//

#include <stdio.h>

int main() {
    double dps = 0;
    for (int i = 1; i <= 10; i++) {
        dps += 1.0/i;
    }
    dps += (100*100+100)/2 + (50*(50+1)*(2*50+1))/6.0;
    printf("计算结果: %d\n", dps);
}
