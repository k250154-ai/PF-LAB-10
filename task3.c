#include <stdio.h>

void inputTraffic(int arr[], int n) {
    for(int i=0; i<n; i++) {
        printf("Road %d vehicles: ", i+1);
        scanf("%d", &arr[i]);
    }
}

void findPair(int arr[], int n, int target) {
    int i, j;
    for(i=0; i<n; i++) {
        for(j=i+1; j<n; j++) {
            if(arr[i] + arr[j] == target) {
                printf("Road %d and Road %d (traffic: %d + %d = %d)\n", 
                       i+1, j+1, arr[i], arr[j], target);
                return;
            }
        }
    }
}

int main() {
    int roads[10];
    int n, target;
    
    printf("Enter number of roads: ");
    scanf("%d", &n);
    
    inputTraffic(roads, n);
    
    printf("Enter target traffic count: ");
    scanf("%d", &target);
    
    findPair(roads, n, target);
    
    return 0;
}
