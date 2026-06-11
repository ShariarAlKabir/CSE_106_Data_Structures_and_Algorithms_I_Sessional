#include<bits/stdc++.h>
using namespace std;
const int MAX=100000;
vector<int> adjacencylist[MAX];
bool visited[MAX];
int parent[MAX];
int level[MAX];
queue<int> q;
void print(int x,int y){
    if(x==y){
        cout<<x<<" ";
        return;
    }
    
    print(x,parent[y]);
    cout<<y<<" ";
    
}
int main(){
    freopen("in.txt","r",stdin);
    freopen("out.txt","w",stdout);
    int edge,vertex;
    cin>>vertex>>edge;
    for (int i = 0; i < vertex; i++)
    {
        parent[i]=-1;
        visited[i]=false;
        level[i]=-1;
    }
    int u,v;
    for(int i=0;i<edge;i++){
        cin>>u>>v;
        adjacencylist[u].push_back(v);
    }
    int x,y;
    cin>>x>>y;
    level[x]=0;
    q.push(x);
    while(!q.empty()){
        int ux=q.front();
        q.pop();
        for(int i: adjacencylist[ux]){
            if(!visited[i]){
                visited[i]=true;
                level[i]=level[ux]+1;
                parent[i]=ux;
                q.push(i);
            }
        }
    }
    cout<<level[y]<<endl; 
    if(level[y]!=-1)   
    print(x,y);
    return 0;
}