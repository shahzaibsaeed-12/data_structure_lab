#include<iostream>
#include<vector>
using namespace std;
class Graph{
private:
    vector<int> adj[5];
    bool visited[5];
    void DFS(int vertex){
        visited[vertex]=true;
        for(int i=0;i<adj[vertex].size();i++){
            int next=adj[vertex][i];
            if(!visited[next]){
                DFS(next);
            }
        }
    }
public:
    Graph(){
        for(int i=0;i<5;i++){
            visited[i]=false;
        }
    }
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void checkConnected(){
        DFS(0);
        bool connected=true;
        for(int i=0;i<5;i++){
            if(!visited[i]){
                connected=false;
            }
        }
        if(connected){
            cout<<"Graph is Connected"<<endl;
        }
        else{
            cout<<"Graph is Disconnected"<<endl;
        }
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(3,4);
    g.checkConnected();
    return 0;
}
