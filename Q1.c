// Program to take an input array of 'n' numbers and find out the sum,product of all elements and mean of the array..

#include<stdio.h>
int main(){
    int a[50],n,i,sum=0,product=1,mean;
    printf(" Enter the size of the array(<50): ");
    scanf("%d",&n);
    printf("Enter %d integers into array:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum=sum+a[i];
        product=product*a[i];
    }
    mean=sum/n;
    printf("Sum of integers: %d\n",sum);
    printf("product of integers: %d\n",product);
    printf("Mean of integers: %d\n",mean);
}