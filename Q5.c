//Program to find longest increasing subsequence length of the array.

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
      printf("Longest Increasing Subsequence: ");
      int last=a[0];
      printf("%d ",last);
      for(i=1;i<n;i++){
        if(a[i]>last){
            printf("%d ",a[i]);
            last=a[i];
        }
      }
      printf("\n");
      return 0;
}