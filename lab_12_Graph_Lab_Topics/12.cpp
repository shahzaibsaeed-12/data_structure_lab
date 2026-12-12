#include<iostream>
#include<vector>
#include<queue>
#include<string>
using namespace std;
class Graph{
private:
    vector<int> adj[7];
    string departments[7]={"Reception","Emergency","Pharmacy","Laboratory","Radiology","Surgery","ICU"};
public:
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void BFS(int start){
        bool visited[7]={false};
        queue<int> q;
        visited[start]=true;
        q.push(start);
        while(!q.empty()){
            int vertex=q.front();
            q.pop();
            cout<<departments[vertex]<<" ";
            for(int i=0;i<adj[vertex].size();i++){
                int next=adj[vertex][i];
                if(!visited[next]){
                    visited[next]=true;
                    q.push(next);
                }
            }
        }
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(1,4);
    g.addEdge(2,5);
    g.addEdge(2,6);
    cout<<"BFS Traversal: ";
    g.BFS(0);
    return 0;
}
