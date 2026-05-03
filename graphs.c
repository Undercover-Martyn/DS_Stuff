#include <stdio.h>
void init(int mat[5][5],int v){
    for(int i=0;i<v;i++)for(int j=0;j<v;j++)mat[i][j]=0;}
void AddEdge(int mat[5][5],int r,int c, int directed){
    mat[r][c]=1;if(!directed) mat[c][r]=1;}
void display(int mat[5][5],int v){
    printf("Adjacency matrix\n");
    for(int i=0;i<v;i++){
        for(int j=0;j<v;j++)printf("%d ",mat[i][j]);printf("\n");}}
void main(){
    int v = 5;
    int matrix[v][v];
    init(matrix,5);
    int edges[][2]={{0,1},{0,4},{1,3},{1,4},{2,3},{2,4},{3,0},{3,4}};
    for(int i=0;i<8;i++){AddEdge(matrix,edges[i][0],edges[i][1],0);}
    display(matrix,v);
}