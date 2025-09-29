#include <stdlib.h>
#include "assembly.h"

int abc_max(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (abs(arr[i]) > abs(max)) {
            max = arr[i];
        }
    }
    return max;
}

