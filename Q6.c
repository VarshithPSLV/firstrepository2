//Program to find subarray with the maximum sum(Kadane's Algorithm)...

#include<stdio.h>
int main(){
    int n,i;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter %d elements:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int currentsum=0;
    int maxsum=a[0];
    for(i=0;i<n;i++){
        currentsum+=a[i];
        if(currentsum>maxsum)
            maxsum=currentsum;
        if(currentsum<0){
            currentsum=0;
        }
    }
    printf("Maximun Subarray Sum=%d\n",maxsum);
    return 0;
}