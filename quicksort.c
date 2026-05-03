#include <stdio.h>
void swap(int c[], int a, int b){int t = c[a];c[a] = c[b];c[b] = t;}
void display(int a[], int n) {for(int i=0;i<n;i++)printf("%d ",a[i]);}
int partition(int a[],int l, int r){
    int p = a[r],i=l-1;
    for(int j = l;j<r;j++)if(a[j]<=p){
            i++;
            swap(a,i,j);}
    swap(a,++i,r);return i;}
void quicksort(int a[],int l,int h){
    if(l<h){
        int pi = partition(a,l,h);
        quicksort(a,l,pi-1);quicksort(a,pi+1,h);}}
void main() {
    int data[] = {12, 11, 13, 5, 6};
    int n = sizeof(data) / sizeof(data[0]);
    printf("Original array: \n");display(data, n);
    quicksort(data, 0,n-1);
    printf("\nSorted array: \n");display(data, n);}