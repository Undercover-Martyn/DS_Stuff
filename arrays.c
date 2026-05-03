#include <stdio.h>
#include <stdlib.h>
typedef struct{int arr[100];int len;} array;
void insert(array* Lis,int data){Lis->arr[Lis->len++]=data;}
array* init(){array* new = (array*)malloc(sizeof(array));
    new->len=0;return new;}
int search(array arr, int key){
    for(int i = 0;i<arr.len;i++)if(arr.arr[i]==key) {printf("\nFound at index %d\n",i);return i;}
    printf("\nnot found\n");return -1;}
void delete(array* arr,int key){
    int i = search(*arr,key);
    if(i==-1) printf("%d not in array",key);
    else {for(int j =i;j<arr->len-1;j++)arr->arr[j]=arr->arr[j+1];arr->len--;}}
void display(array a){for(int i =0;i<a.len;i++)printf("%d ",a.arr[i]);}
void main(){array* Array = init();
    insert(Array,2);insert(Array,3);insert(Array,5);insert(Array,1);insert(Array,4);
    printf("Array= \n");display(*Array);delete(Array,3);
    printf("\nArray after deletion= \n");display(*Array);search(*Array,3);}