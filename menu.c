#include <stdio.h>
#include "assembly.h"

#define C 100

int main() {
    int number;
    scanf("%d", &number);

    int array[C];
    int count = 0;
    char c;
    int result = 0;

    while (count < C && scanf("%d%c", &array[count], &c) == 2) {
        count++;
        if (c == '\n') {
            break;
        }
    }

    switch (number) {
        case 0: result = abc_max(array, count); break;
        case 1: result = abc_min(array, count); break;
        case 2: result = diff(array, count); break;
        case 3: result = sum(array, count); break;
        default: 
            printf("Данные некорректны\n");
            return 0;
    }
    printf("%d\n", result);
    return 0;
}

