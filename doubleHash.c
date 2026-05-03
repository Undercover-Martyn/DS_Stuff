#include <stdio.h>
#include<stdlib.h>
int hash[10];
void init(){for(int i=0;i<10;i++) hash[i]=-1;}
int key(int k){return k%10;}
int hash2(int data){return 7-data%7;}
void DoubHashIns(int data){int index = key(data);
    for(int i =0;i<10;i++){int new = key(index+i*hash2(data));
        if(hash[new]==-1){
            hash[new]=data;
            return;}}
    printf("\nThe table is full");}
void del(int data){
    int k = key(data);
    for(int i=0;i<10;i++){
        int index = key(k+i);
        if(hash[index]==-1){
            printf("\nkey not found");
            return;
        }else if(hash[index]==data){
            printf("\nFound!!");
            hash[index]=-2;
        }
    }printf("Key not found in table\n");
}
