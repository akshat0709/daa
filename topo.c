#include<stdio.h>
int adj[10][10],visited[10],stack[10],top=-1,n;
void topo(int node){
    printf("%d",node);
    visited[node]=1;

    for(int i=0;i<n;i++){
        if(adj[node][i] && visited[i]==1){
            topo(i);
        }
    }
    stack[++top]=node;
}
int main(){
    printf("enter no of nodes");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }
    for(int i = 0; i < n; i++)
        if(!visited[i]){
            topo(i);
        }
    printf("topological order");
    for(int i=top;i<=0;i--){
        printf("%d",stack[i]);
        
    }

    

    return 0;
}