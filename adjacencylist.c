#include <stdio.h>
#include <stdlib.h>
typedef struct node{int data;struct node* next;}node;
typedef struct {int v;node* *adjlist;}graph;
node* create(int key){
    node* new = (node*)malloc(sizeof(node));
    new->data = key;new->next = NULL;
    return new; }
graph* init(int q){
    graph* G = malloc(sizeof(graph));
    G->adjlist = malloc(q*sizeof(node*));
    for(int i=0;i<q;i++)G->adjlist[i]=NULL;
    G->v=q;return G;}
void AddEdge(graph* G,int f,int t,int directed){
    node* new = create(t);
    new->next = G->adjlist[f];
    G->adjlist[f]= new;
    if(!directed){
        node* new2 = create(f);
        new2->next = G->adjlist[t];G->adjlist[t]=new2;}}
void display(graph* G){
    for(int i =0;i<G->v;i++){
        node* t = G->adjlist[i];
        printf("\n vertex= %d %\n",i);
        while(t){printf("%d->",t->data);t = t->next;}
        printf("NULL\n");}}
void main(){
    int v = 5,edges[][2]={{0,1},{0,4},{1,3},{1,4},{2,3},{3,0},{3,4}};
    graph* G = init(v);
    for(int i=0;i<7;i++){AddEdge(G,edges[i][0],edges[i][1],0);}
    display(G);
    // printf("\n Breadth First search from 0= \n");BFS(G,0);
    // int* Vis = (int*)calloc(v,sizeof(int)),*Vis2=(int*)calloc(v,sizeof(int));
    // printf("\n Depth first search from 0: \n");DFS(G,0,Vis);
    // printf("\n Cycle detection: \n");Cycle(G,0,Vis2);
}

void BFS (graph* G,int start){
    int vis[5] = {0},q[5],f=0,r=0;
    vis[start]=1;q[r++]=start;
    while(f<r){
        int cur = q[f++];printf("%d ",cur);
        node* t =  G->adjlist[cur];
        while(t){
            int n = t->data;
            if(!vis[n]){
                vis[n]=1;q[r++]=n;}
            t=t->next;}}}
void DFS(graph* G, int start,int Vis[5]){
    printf("%d ",start);
    node* t = G->adjlist[start];
    Vis[start]=1;
    while(t){
        if(!Vis[t->data])DFS(G,t->data,Vis);
        t=t->next;}}
void Cycle(graph* G,int start,int Vis[5]){
    node* t = G->adjlist[start];
    Vis[start]=1;
    while(t){
        if(!Vis[t->data]) Cycle(G,t->data,Vis);
        else if(start<t->data) printf("\n Cycle found between %d and %d.",start,t->data);
        t=t->next;
    }
}