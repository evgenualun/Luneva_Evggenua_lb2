#include <stdlib.h>
#include "assembly.h"

int sum(int arr[], int n) {
    int max_sum = abc_max(arr, n);
    int index_max = 0;
    int summ = 0;

    for (index_max = 0; index_max < n; index_max++) {
        if (abs(arr[index_max]) == abs(max_sum)) {
            break;
        }
    }
    for (; index_max < n; index_max++) {
        summ += arr[index_max];
    }
    return summ;
}

