#include<iostream>
#include<string>
using namespace std;
class Graph{
private:
    string buildings[5]={"Library","Cafeteria","Admin","ComputerLab","Auditorium"};
    int edges[5][2];
    int edgeCount=0;
public:
    void addRoad(int b1,int b2){
        edges[edgeCount][0]=b1;
        edges[edgeCount][1]=b2;
        edgeCount++;
    }
    void displayGraph(){
        cout<<"All Buildings:"<<endl;
        for(int i=0;i<5;i++){
            cout<<buildings[i]<<endl;
        }
        cout<<"\nConnected Roads:"<<endl;
        for(int i=0;i<edgeCount;i++){
            cout<<buildings[edges[i][0]]<<" -- "<<buildings[edges[i][1]]<<endl;
        }
    }
};
int main(){
    Graph g;
    g.addRoad(0,1);
    g.addRoad(0,2);
    g.addRoad(1,3);
    g.addRoad(2,4);
    g.addRoad(3,4);
    g.displayGraph();
    return 0;
}
