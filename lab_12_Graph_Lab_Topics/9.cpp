#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Graph{
private:
    vector<int> adj[7];
    bool visited[7];
    string buildings[7]={"Library","Admin","Cafeteria","Lab","Auditorium","Hostel","Ground"};
    void DFS(int vertex){
        visited[vertex]=true;
        cout<<buildings[vertex]<<" ";
        for(int i=0;i<adj[vertex].size();i++){
            int next=adj[vertex][i];
            if(!visited[next]){
                DFS(next);
            }
        }
    }
public:
    Graph(){
        for(int i=0;i<7;i++){
            visited[i]=false;
        }
    }
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void startDFS(int start){
        DFS(start);
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(1,4);
    g.addEdge(2,5);
    g.addEdge(5,6);
    cout<<"DFS Traversal: ";
    g.startDFS(0);
    return 0;
}
