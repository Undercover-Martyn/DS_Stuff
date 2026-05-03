#include <stdio.h>
#include <stdlib.h>
typedef struct node{int data;struct node* next;}node;
node* create(int data){
    node* new = (node*) malloc(sizeof(node));
    new->data = data;new->next=NULL;
    return new;}
node* insert(node* root,int data,int index){
    node* new = create(data),*t = root;
    if(root==NULL) return new;
    if(!index){new->next = root;return new;};
    int cur = 0;
    while(t && cur<index-1){t=t->next;cur++;}
    if(t && t->next)new->next = t->next;
    t->next = new;return root;}
node* makeLL(int arr[],int n){
    node* root = create(arr[0]);
    for(int i=1;i<n;i++)insert(root,arr[i],i);
    return root;}
node* delete(node* root,int data){
    if(root==NULL) return NULL;
    if(root->data==data) return root->next;
    node*t = root->next,*x = root;
    while(t){
        if(t->data==data){x->next = t->next;break;}
        x=t;t=t->next;} 
    free(t);return root;}
void display(node* root){
    for(node* t=root;t;t=t->next)printf("%d->",t->data);printf("NULL\n");}
void main() {
    int data[] = {1,4,2,3,6};
    node* root = makeLL(data,5);display(root);
    insert(root,32,3);display(root);
    delete(root,4);display(root);}