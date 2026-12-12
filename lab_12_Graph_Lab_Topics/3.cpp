#include<iostream>
using namespace std;
class Graph{
private:
    int graph[4][4]={
        {0,1,1,0},
        {1,0,0,1},
        {1,0,0,1},
        {0,1,1,0}
    };
    char computers[4]={'A','B','C','D'};
public:
    void displayGraph(){
        cout<<"Adjacency Matrix:"<<endl;
        cout<<"  ";
        for(int i=0;i<4;i++){
            cout<<computers[i]<<" ";
        }
        cout<<endl;
        for(int i=0;i<4;i++){
            cout<<computers[i]<<" ";
            for(int j=0;j<4;j++){
                cout<<graph[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    Graph g;
    g.displayGraph();
    return 0;
}
