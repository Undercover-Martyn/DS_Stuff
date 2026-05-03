#include <stdio.h>
#include <stdlib.h>
typedef struct{int u, v, weight;}edge;
int find(int arr[], int i) {
    while (arr[i] >= 0)i = arr[i];
    return i;}
int compare(const void* a, const void* b) {
    return ((edge*)a)->weight - ((edge*)b)->weight;}    
void unionSet(int a[], int x, int y) {
    int rootX = find(a, x),rootY = find(a, y);
    if(rootX==rootY) return;
    if(a[rootX]<a[rootY]){
        a[rootX]+=a[rootY];a[rootY] = rootX;}
    else{
        a[rootY]+=a[rootX];a[rootX] = rootY;}}
void kruskal(edge edges[]){
    int arr[9],c=0;
    for(int i=0;i<9;i++) arr[i]=-1;
    qsort(edges,14,sizeof(edge),compare);
    for(int i=0;i<14 && c<9-1;i++){
        int u = edges[i].u,v = edges[i].v;
        if(find(arr,u)!=find(arr,v)){
            printf("%d -- %d == %d\n",u,v,edges[i].weight);
            unionSet(arr,u,v);
            c++;}}
}

void main() {
    edge edges[14] = {{0, 1, 4}, {0, 7, 8},
        {1, 2, 8},{1, 7, 11},{2, 3, 7},
        {2, 8, 2},{2, 5, 4},{3, 4, 9},
        {3, 5, 14},{4, 5, 10},{5, 6, 2},
        {6, 7, 1},{6, 8, 6},{7, 8, 7}};
    kruskal(edges);}