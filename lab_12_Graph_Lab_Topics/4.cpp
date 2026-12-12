#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Graph{
private:
    vector<int> adj[5];
    string cities[5]={"Lahore","Karachi","Islamabad","Multan","Peshawar"};
public:
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void displayGraph(){
        cout<<"City Connections:"<<endl;
        for(int i=0;i<5;i++){
            cout<<cities[i]<<" : ";
            for(int j=0;j<adj[i].size();j++){
                cout<<cities[adj[i][j]]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    Graph g;
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(2,4);
    g.addEdge(3,4);
    g.displayGraph();
    return 0;
}
