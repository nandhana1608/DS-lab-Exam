#include<stdio.h>
int graph[20][20],visited[20];
int n;
void dfs(int v){
        int i;
        visited[v]=1;
        printf("%d",v);
        for(i=0;i<n;i++){
           if(graph[v][i] && !visited[i]){
               dfs(i);
           }
        }  
}
int checkcycle(int v,int parent){
       int i;
       visited[v]=1;
       for(i=0;i<n;i++){
            if(graph[v][i]){
               if(!visited[i]){
                    if (checkcycle(i,v)){
                          return 1;
                    }
                    else if(i != parent){
                         return 1;
                    }
               }
            }
       }
       return 0;
}
int main(){
int i,e,u,v,cycle,connected=1;
printf("Enter no of vertices:");
scanf("%d",&n);
 if(n<1 || n>20 ){
    printf("Invalid Vertices!!");
    return 0;
 }
printf(" Enter no of Edges:");
scanf("%d",&e);
 if(e<0 || e>=n * (n - 1)/2){
    printf("Invalid Edges!!");
    return 0;
 }
printf("Enter u and v:");
 for(i=0;i<e;){
scanf("%d %d",&u,&v);
 if(u<0 || u>=n || v<0 || v>=n || u==v ){
    printf("Invalid !!..no self loop contains!!");
    return 0;
 }
 graph[u][v]=1;
 graph[v][u]=1;
 i++;
 
 }
printf("\n DFS Traversal :");
 dfs(0);
 
 for(i=0;i<n;i++){
 if(!visited[i])
   connected=0;
 }
 printf("\n");
 for(i=0;i<n;i++){
  visited[i]=0;
 }
 cycle= checkcycle(0,-1);
 
if(connected){
  printf("The graph has connected\n");
  }
 else {
   printf("The graph is not connected\n");
   }
return 0;
 
}









