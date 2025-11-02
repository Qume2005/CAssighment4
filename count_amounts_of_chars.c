//
// Created by Qume2005 on 2025/11/2, qume2005@outlook.com.
//

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

typedef struct {
    int amount_of_letters;
    int amount_of_numbers;
    int amount_of_spaces;
    int amount_of_others;
} counting_result_t;

bool is_letter(char c);
bool is_number(char c);
bool is_space(char c);
counting_result_t count_amounts_of_chars(const char *str, int num);

int main() {
    const char str[] = "azAZ190 ";
    counting_result_t result = count_amounts_of_chars(str, strlen(str));

    printf("Letters: %d, Numbers: %d, Spaces: %d, Others: %d\n",
           result.amount_of_letters, result.amount_of_numbers,
           result.amount_of_spaces, result.amount_of_others);

    return 0;
}

counting_result_t count_amounts_of_chars(const char *str, const int num) {
    int amount_of_letters = 0;
    int amount_of_numbers = 0;
    int amount_of_spaces = 0;
    int amount_of_others = 0;

    for (int index = 0; index < num; index++, str++) {
        if (is_letter(*str)) {
            amount_of_letters++;
            continue;
        }
        if (is_number(*str)) {
            amount_of_numbers++;
            continue;
        }
        if (is_space(*str)) {
            amount_of_spaces++;
            continue;
        }
        amount_of_others++;
    }

    return (counting_result_t){
        .amount_of_letters = amount_of_letters,
        .amount_of_numbers = amount_of_numbers,
        .amount_of_spaces = amount_of_spaces,
        .amount_of_others = amount_of_others
    };
}

bool is_letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool is_number(char c) {
    return c >= '0' && c <= '9';
}

bool is_space(char c) {
    return c == ' ';
}