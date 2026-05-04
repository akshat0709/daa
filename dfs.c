#include<stdio.h>
int adj[10][10],visited[10],n;

void dfs(int node){
    printf("%d",node);
    visited[node]=1;
    for(int i=0;i<n;i++){
        if(adj[node][i]==1 && visited[i]==0){
            dfs(i);
        }
    }
}
int main(){
    int start;
    printf("enter no of nodes");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&adj[i][j]);
        }
    }
    for(int i = 0; i < n; i++)
        visited[i] = 0;
    printf("enter starting node");
    scanf("%d",&start);

    dfs(start);

    return 0;
}