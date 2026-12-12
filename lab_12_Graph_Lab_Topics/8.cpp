#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Graph{
private:
    vector<int> adj[7];
    bool visited[7];
    string cities[7]={"Lahore","Karachi","Islamabad","Multan","Peshawar","Quetta","Faisalabad"};
    void DFS(int vertex){
        visited[vertex]=true;
        cout<<cities[vertex]<<" ";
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
    void connectedComponents(){
        int count=0;
        for(int i=0;i<7;i++){
            if(!visited[i]){
                count++;
                cout<<"Network "<<count<<": ";
                DFS(i);
                cout<<endl;
            }
        }
        cout<<"Total Networks: "<<count<<endl;
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(3,4);
    g.addEdge(4,5);
    g.addEdge(5,6);
    g.connectedComponents();
    return 0;
}
