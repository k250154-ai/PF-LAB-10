#include <stdio.h>

void updateValue(int x) {
    x = 85;
}

void updateReference(int *x) {
    *x = 85;
}

int main() {
    int val = 80;
    
    printf("Before updateValue: %d\n", val);
    updateValue(val);
    printf("After updateValue: %d (no change)\n", val);
    
    printf("Before updateReference: %d\n", val);
    updateReference(&val);
    printf("After updateReference: %d (updated successfully)\n", val);
    
    return 0;
}
