#include <stdio.h>

void analyzeData(int *arr, int n, int *max, int *min, float *avg) {
    *max = arr[0];
    *min = arr[0];
    int sum = 0;
    
    for(int i=0; i<n; i++) {
        if(arr[i] > *max)
            *max = arr[i];
        if(arr[i] < *min)
            *min = arr[i];
        sum += arr[i];
    }
    
    *avg = (float)sum / n;
}

int main() {
    int data[] = {50, 80, 40, 60, 75};
    int n = 5;
    int maxVal, minVal;
    float avgVal;
    
    analyzeData(data, n, &maxVal, &minVal, &avgVal);
    
    printf("Maximum = %d\n", maxVal);
    printf("Minimum = %d\n", minVal);
    printf("Average = %.2f\n", avgVal);
    
    return 0;
}
