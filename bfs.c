#include<stdio.h>
int adj[10][10],visited[10],n;
void bfs(int start){
    int queue[10];
    int front=0;
    int rear=0;

    queue[rear++]=start;
    visited[start]=1;

    while(front<rear){
        int node=queue[front++];
        printf("%d",node);
        for(int i=0;i<n;i++){
            if(adj[node][i]&& visited[i]==0){
                queue[rear++]=i;
                visited[i]=1;
        }
    }

}}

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

    bfs(start);

    return 0;
}