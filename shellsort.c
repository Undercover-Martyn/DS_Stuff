#include <stdio.h>
void shellsort(int a[],int n){
    for(int g = n/2;g>0;g/=2)for(int i = g;i<n;i++){
            int temp = a[i],j;
            for(j=i;j>=g && a[j-g]>temp;j-=g)a[j]=a[j-g];
            a[j]=temp;}}
void display(int a[], int n) {for(int i=0;i<n;i++)printf("%d ",a[i]);}
void main() {
    int data[] = {12, 11, 13, 5, 6};
    int n = sizeof(data) / sizeof(data[0]);
    printf("Original array: \n");display(data, n);
    shellsort(data, n);
    printf("\nSorted array: \n");display(data, n);}