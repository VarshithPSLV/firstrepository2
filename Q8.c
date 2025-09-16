#include <stdio.h>
#include <stdlib.h>   // for rand() and srand()
#include <time.h>     // for time()
int main() {
    int n, min, max;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    printf("Enter the minimum value of range: ");
    scanf("%d", &min);
    printf("Enter the maximum value of range: ");
    scanf("%d", &max);
    int arr[n];
// seed the random number generator with current time
    srand(time(0));
// generating random numbers and storing in array
    for(int i = 0; i < n; i++) {
        arr[i] = (rand() % (max - min + 1)) + min;
    }
// printing the array
    printf("\nGenerated Random Numbers:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

return 0;
}