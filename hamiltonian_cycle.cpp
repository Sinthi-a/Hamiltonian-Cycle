
// Hamiltonian Cycle
// Using Recursive

#include<bits/stdc++.h>
using namespace std;

int NODE;
vector<int> path;
vector<vector<int>> adj;
vector<vector<int>> allCycles;

bool isValid(int v, int k){
    if(adj[path[k-1]][v] == 0)
        return false;
    for(int i = 0; i < k; i++)
        if(path[i] == v)
            return false;
    return true;
}

void cycleFound(int k){
    if(k == NODE){
        if(adj[path[k-1]][path[0]] == 1){
            vector<int> p = path;
            p.push_back(path[0]);
            allCycles.push_back(p);
        }
        return;
    }
    for(int v = 1; v < NODE; v++)
        if(isValid(v, k)){
            path[k] = v;
            cycleFound(k+1);
            path[k] = -1;   
        }
}
void displayCycle(){
    if(allCycles.empty()){
        cout << "\nNO Cycle Exists in the graph" << endl;
        return;
    }
    cout << "\nThere are " << allCycles.size() << " Unique Cycles" << endl;
    for(auto p : allCycles)
        for(int i = 0; i <= NODE; i++)
            cout << p[i]+1 << " \n"[i == NODE];
}

bool hamiltonianCycle(){
    path.assign(NODE, -1);
    path[0] = 0;
    cycleFound(1);
    displayCycle();
    return true;
}

int main(){
    cout << "Enter Number of Nodes: ";
    cin >> NODE;
    adj.assign(NODE, vector<int>(NODE));
    cout << "Enter the Adjecency Matrix of the Graph:\n";
    for(int i = 0; i < NODE; i++)
        for(int j = 0; j < NODE; j++)
            cin >> adj[i][j];
    hamiltonianCycle();
}