#include <stdlib.h>
#include "assembly.h"

int abc_min(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (abs(arr[i]) < abs(min)) {
            min = arr[i];
        }
    }
    return min;
}
