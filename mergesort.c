#include <stdio.h>
void merge(int a[],int l,int m,int r){
    int p2 = m+1;
    if(a[m]<=a[p2]) return;
    while(l<=m&&p2<=r){
        if(a[l]<=a[p2]) l++;
        else{
            int val = a[p2],ind=p2;
            for(int i = p2;i>l;i--)a[i]=a[i-1];
            a[l]=val;
            l++;m++;p2++;}}}
void sort(int a[],int l, int r){
    if(l<r){
        int m = l+(r-l)/2;
        sort(a,l,m);sort(a,m+1,r);merge(a,l,m,r);}}
void display(int a[], int n) {for(int i=0;i<n;i++)printf("%d ",a[i]);}
void main() {
    int data[] = {12, 11, 13, 5, 6};
    int n = sizeof(data) / sizeof(data[0]);
    printf("Original array: \n");display(data, n);
    sort(data,0,n-1);
    printf("\nSorted array: \n");display(data, n);}