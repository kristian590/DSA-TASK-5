#include <iostream>
#include <vector>
#include <map>
#include <queue>

using namespace std;

//BFS function
void BFS(map<char, vector<char>>& adj, char start) {

    map<char, bool> visited;

    queue<char> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {

        char current = q.front();
        q.pop();

        cout << current << " ";

        for (char neighbor : adj[current]) {

            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
}

//DFS function
void DFS(map<char, vector<char>>& adj,
         char current,
         map<char, bool>& visited) {

    // Mark the current vertex as visited
    visited[current] = true;

    // Display the current vertex
    cout << current << " ";

    // Explore its neighbours
    for (char neighbor : adj[current]) {

        if (!visited[neighbor]) {
            DFS(adj, neighbor, visited);
        }
    }
}

int main() {

    // Create the graph
    map<char, vector<char>> adj = {
        {'A', {'B', 'C'}},
        {'B', {'A', 'D', 'E'}},
        {'C', {'A', 'F'}},
        {'D', {'B'}},
        {'E', {'B'}},
        {'F', {'C'}}
    };

    // Perform BFS
    cout << "BFS Traversal: ";
    BFS(adj, 'A');

    // Perform DFS
    cout << "\nDFS Traversal: ";

    //Creating another map so that DFS starts with all vertices unvisited
    map<char, bool> visited;

    DFS(adj, 'A', visited);

    return 0;
}
