//Program to print the frequency of the array elements.

#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    int freq[n]; // to mark frequency
    int i, j, count;
    // input elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        freq[i] = -1;  // initialize frequency array
    }
    // counting frequency
    for(i = 0; i < n; i++) {
        count = 1;
        if(freq[i] != 0) {  // if not already counted
            for(j = i + 1; j < n; j++) {
                if(arr[i] == arr[j]) {
                    count++;
                    freq[j] = 0; // mark as counted
                }
            }
            freq[i] = count; // store frequency
        }
    }
 // printing frequency
    printf("Frequency of elements:\n");
    for(i = 0; i < n; i++) {
        if(freq[i] != 0) {
            printf(" %d %d\n", arr[i], freq[i]);
        }
    }
return 0;
}