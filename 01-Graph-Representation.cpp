#include <queue>
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void BFS(vector<int> graph[], int start, int vertices) {

    vector<bool> visited(vertices, false);

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {

        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbor : graph[node]) {

            if (!visited[neighbor]) {

                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

void DFS(vector<int> graph[], int node, vector<bool>& visited) {

    visited[node] = true;

    cout << node << " ";

    for (int neighbor : graph[node]) {

        if (!visited[neighbor]) {
            DFS(graph, neighbor, visited);
        }
    }
}

int main() {

    int vertices = 5;

    vector<int> graph[5];

    // Adding edges
    graph[0].push_back(1);
    graph[0].push_back(2);

    graph[1].push_back(0);
    graph[1].push_back(3);

    graph[2].push_back(0);
    graph[2].push_back(4);

    graph[3].push_back(1);

    graph[4].push_back(2);

    // Printing the graph
    for (int i = 0; i < vertices; i++) {

        cout << i << " -> ";

        for (int neighbor : graph[i]) {
            cout << neighbor << " ";
        }

        cout << endl;
    }
// BFS should be OUTSIDE the loop
cout << "\nBFS Traversal: ";
BFS(graph, 0, vertices);

cout << endl;
cout << "\nDFS Traversal: ";

vector<bool> visited(vertices, false);

DFS(graph, 0, visited);

cout << endl;
    return 0;
}
