#include <stdio.h>
void display(int a[], int n) {for(int i=0;i<n;i++)printf("%d ",a[i]);}
void swap(int c[100], int a, int b) {
    int t = c[a];c[a] = c[b];c[b] = t;}
void heapify(int a[],int n,int i){
    int s =i,l = 2*i+1,r= 2*i+2;
    if(l<n && a[s]>a[l])s = l;
    if(r<n&& a[s]>a[r])s = r;
    if(s!=i){swap(a,i,s);heapify(a,n,s);}}
void heapsort(int a[],int n){
    for(int i = n/2 -1;i>=0;i--)heapify(a,n,i);
    for(int i = n-1;i>0;i--){
        swap(a,0,i);heapify(a,i,0);}}
void main() {
    int data[] = {12, 11, 13, 5, 6};
    int n = sizeof(data) / sizeof(data[0]);
    printf("Original array: \n");display(data, n);
    heapsort(data, n);
    printf("\nSorted array: \n");display(data, n);}