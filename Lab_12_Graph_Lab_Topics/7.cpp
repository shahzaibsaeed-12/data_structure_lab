#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Graph{
private:
    vector<int> adj[8];
    bool visited[8];
    string users[8]={"Ali","Ahmed","Sara","Bilal","Usman","Hassan","Ayesha","Zain"};
    void DFS(int vertex){
        visited[vertex]=true;
        cout<<users[vertex]<<" ";
        for(int i=0;i<adj[vertex].size();i++){
            int next=adj[vertex][i];
            if(!visited[next]){
                DFS(next);
            }
        }
    }
public:
    Graph(){
        for(int i=0;i<8;i++){
            visited[i]=false;
        }
    }
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void connectedComponents(){
        int count=0;
        for(int i=0;i<8;i++){
            if(!visited[i]){
                count++;
                cout<<"Group "<<count<<": ";
                DFS(i);
                cout<<endl;
            }
        }
        cout<<"Total Groups: "<<count<<endl;
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(3,4);
    g.addEdge(4,5);
    g.addEdge(6,7);
    g.connectedComponents();
    return 0;
}
