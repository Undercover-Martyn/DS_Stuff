#include <stdio.h>
#include <stdlib.h>
typedef struct heap{int heap[100];int last;}heap;
int min(int a,int b){return a>b?b:a;}
void swap(int c[100], int a, int b) {
    int t = c[a];c[a] = c[b];c[b] = t;}
heap* init(){
    heap* a = (heap*)malloc(sizeof(heap));
    a->last = 0;return a;}
void heapifyup(heap* a,int i){
    int p = (i-1)/2;
    if(i>0&&a->heap[p]>a->heap[i]){
        swap(a->heap,p,i);heapifyup(a,p);}}
void heapifydown(heap*a,int i){
    int s =i,l = 2*i+1,r= 2*i+2;
    if(l<a->last && a->heap[s]>a->heap[l])s = l;
    if(r<a->last && a->heap[s]>a->heap[r])s = r;
    if(s!=i){swap(a->heap,i,s);heapifydown(a,s);}}
void ins(int data,heap* a){
    a->heap[a->last]=data;
    heapifyup(a,a->last);a->last++;}
int TakeMin(heap* a){if(a->last<1)return-1;
    int d = a->heap[0];
    a->heap[0]=a->heap[a->last-1];a->last--;
    heapifydown(a,0);return d;}