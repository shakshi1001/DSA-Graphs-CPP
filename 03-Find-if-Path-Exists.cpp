#include <iostream>
#include <vector>
using namespace std;
bool DFS(vector<vector<int>>& graph, int node,
         int destination, vector<bool>& visited) {

    if (node == destination) {
        return true;
    }

    visited[node] = true;

    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            if (DFS(graph, neighbor, destination, visited)) {
                return true;
            }
        }
    }

    return false;
}
int main() {
    int vertices = 6;

    vector<vector<int>> graph(vertices);

    // Add edges
    graph[0].push_back(1);
    graph[1].push_back(0);

    graph[1].push_back(2);
    graph[2].push_back(1);

    graph[2].push_back(3);
    graph[3].push_back(2);

    graph[4].push_back(5);
    graph[5].push_back(4);
int source = 0;
int destination = 5;

vector<bool> visited(vertices, false);

bool result = DFS(graph, source, destination, visited);

if (result) {
    cout << "Path Exists" << endl;
}
else {
    cout << "Path Does Not Exist" << endl;
}
    return 0;
}