#include <iostream>

#define MAX_VERTICES 100

int adjMatrix[MAX_VERTICES][MAX_VERTICES] = {0}; // Adjacency matrix to store the edges
int numVertices = 0;
int numEdges = 0;

void addVertex(int v) {
    if (v >= MAX_VERTICES) {
        std::cout << "Exceeding maximum number of vertices." << std::endl;
        return;
    }
    if (!adjMatrix[v][v]) { // Check if vertex doesn't already exist
        adjMatrix[v][v] = 1; // Mark the existence of the vertex
        numVertices++;
    }
}

void addEdge(int v1, int v2) {
    if (v1 >= MAX_VERTICES || v2 >= MAX_VERTICES) {
        std::cout << "One or more vertices exceed the maximum number of vertices." << std::endl;
        return;
    }
    if (adjMatrix[v1][v1] && adjMatrix[v2][v2]) { // Check if both vertices exist
        adjMatrix[v1][v2] = 1; // Mark the edge between v1 and v2
        adjMatrix[v2][v1] = 1; // Assuming undirected graph
        numEdges++;
    } else {
        std::cout << "One or more vertices not found in the graph." << std::endl;
    }
}

void printGraph() {
    std::cout << "Vertices: " << numVertices << std::endl;
    std::cout << "Edges: " << numEdges << std::endl;
    std::cout << "Adjacency Matrix:" << std::endl;
    for (int i = 0; i < MAX_VERTICES; i++) {
        if (adjMatrix[i][i]) {
            std::cout << i << " : ";
            for (int j = 0; j < MAX_VERTICES; j++) {
                if (adjMatrix[i][j]) {
                    std::cout << j << " ";
                }
            }
            std::cout << std::endl;
        }
    }
}

int main() {
    // Adding vertices
    addVertex(1);
    addVertex(2);
    addVertex(3);
    addVertex(4);
    addVertex(5);

    // Adding edges
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3,4);
    addEdge(5,1);
    // Printing graph details
    printGraph();

    return 0;
}