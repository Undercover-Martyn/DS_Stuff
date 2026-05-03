#include <stdio.h>
#include <stdlib.h>
typedef struct{int u,v,weight;} edge;
typedef struct node{int to,weight;struct node* next;}node;
typedef struct{edge heap[100];int last;}heap;
typedef struct{int v;node* *adjlist;}graph;
node* create_node(int k,int w){
    node* new = (node*)malloc(sizeof(node));
    new->to = k;new->weight=w;new->next = NULL;
    return new;}
graph* init(int q){
    graph* G = malloc(sizeof(graph));
    G->adjlist = malloc(q*sizeof(node*));
    for(int i=0;i<q;i++)G->adjlist[i]=NULL;
    G->v=q;return G;}
heap* init_h(){
    heap* a = (heap*)malloc(sizeof(heap));a->last = 0;return a;}
void AddEdge(graph* G,int u,int v,int w){
    node* new = create_node(v,w);
    new->next = G->adjlist[u];
    G->adjlist[u]= new;
    node* new2 = create_node(u,w);
    new2->next = G->adjlist[v];
    G->adjlist[v]=new2;}
void swap(edge* a,edge* b){edge t = *a;*a = *b;*b=t;}
void heapifyup(heap* a,int i){int p = (i-1)/2;
    if(i>0&&a->heap[p].weight>a->heap[i].weight){
        swap(&a->heap[p],&a->heap[i]);heapifyup(a,p);}}
void heapifydown(heap*a,int i){int s =i,l = 2*i+1,r= 2*i+2;
    if(l<a->last && a->heap[s].weight>a->heap[l].weight)s = l;
    if(r<a->last && a->heap[s].weight>a->heap[r].weight)s = r;
    if(s!=i){swap(&a->heap[i],&a->heap[s]);heapifydown(a,s);}}
void ins(edge data,heap* a){a->heap[a->last]=data;
    heapifyup(a,a->last);a->last++;}
edge TakeMin(heap* a){edge d = a->heap[0];
    a->heap[0]=a->heap[a->last-1];a->last--;
    heapifydown(a,0);return d;}
void Prim(node* adjlist[]){
    int V[9]={0},key[9];
    for(int i=0;i<9;i++) key[i]= 1e9;
    heap* pq = init_h();key[0]=0;
    edge n = {-1,0,0};ins(n,pq); //inputting the starting node by it going from -1 to 0 with weight 0
    while(pq->last>0){ //while queue exists
        edge e = TakeMin(pq); //take lowest weight node
        int u = e.u,v=e.v;
        if (V[v]) continue;//check if it has been visited
        V[v] = 1; //visit the unvisited node
        if(u!=-1)printf("%d -- %d == %d\n",u,v,e.weight); //priting only if the node isnt the starting one
        node* t = adjlist[v]; //checking the nodes neighbours
        while(t){
            int x = t->to,w=t->weight;
            if(!V[x] && w<key[x]){//while key isnt visited and its weighti is less than the other weights of the nodes
                key[x] = w;edge temp = {v,x,w};ins(temp,pq);  //updating the weights in the key array and adding the unvisited node to the priority queue.
            }t=t->next;}}};
void main() {
    int edges[14][3] = {{0, 1, 4}, {0, 7, 8},
        {1, 2, 8},{1, 7, 11},{2, 3, 7},
        {2, 8, 2},{2, 5, 4},{3, 4, 9},
        {3, 5, 14},{4, 5, 10},{5, 6, 2},
        {6, 7, 1},{6, 8, 6},{7, 8, 7}};
    graph* G = init(9);
    for(int i=0;i<14;i++){AddEdge(G,edges[i][0],edges[i][1],edges[i][2]);}
    Prim(G->adjlist);}