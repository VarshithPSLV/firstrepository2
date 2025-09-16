// Program to take an input array of 'n' numbers and print the second smallest and second largest of all elements in the array.

#include<stdio.h>
int main(){
    int a[10],n,i,j,temp;
     printf("Enter no of elements: ");
     scanf("%d",&n);
     printf("Enter %d elemements:\n",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("Second smallest=%d\n",a[1]);
    printf("Second Largest=%d",a[n-2]);
    return 0;
}