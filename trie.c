#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct node{
    struct node* children[26];int end;} node;
node* create(){
    node* new = (node*)malloc(sizeof(node));new->end = 0;
    for(int i=0;i<26;i++) new->children[i]=NULL;
    return new;}
void insert(node* root,char* word){
    node* p1 = root;
    int q = strlen(word);
    for(int i=0;i<q;i++){
        int ind = word[i] - 'a';
        if(!p1->children[ind]) p1->children[ind] = create();
        p1 = p1->children[ind];}
    p1->end = 1;}
void search(node* root, char* word){node* p1 = root;
    int n = strlen(word);
    for(int i =0;i<n;i++){int ind = word[i]-'a';
        if(!p1->children[ind]){ printf("Not found\n");return;}
        p1=p1->children[ind];}
    if(p1!=NULL && p1->end==1) printf("found\n");}
void main(){
    char word[][8] = {"the","them","they","sung","sun"};
    node* root = create();
    for(int i=0;i<8;i++)insert(root,word[i]);
    search(root,"the");search(root,"them");search(root,"their");}