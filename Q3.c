//Program to take an input of two sorted arrays having m and n number of elements respectively and merge the respective sorted arrays into another sorted array of size 'M+N'.

#include<stdio.h>
int main(){
    int m,n,i,j,temp;
    printf("Enter size of first array(m): ");
    scanf("%d",&m);
    printf("Enter size of second array(n): ");
    scanf("%d",&n);
    int a[m+n];
    printf(" Enter %d elements of first sorted array:\n",m);
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter %d elements of second sorted array:\n",n);
    for(i=m;i<m+n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<m+n-1;i++){
        for(j=i+1;j<m+n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("Merged sorted array:\n");
    for(i=0;i<m+n;i++){
        printf("%d\t",a[i]);
    }
    printf("\n");
    return 0;
}