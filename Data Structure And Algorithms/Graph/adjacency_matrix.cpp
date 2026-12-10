#include <iostream>
#include <vector>

struct Graph{
    char vertices[6];
    int adj[6][6] = {0};
    int vertex_count = 0;
};

Graph g;

void add_vertices(char c){
    g.vertices[g.vertex_count] = c;
    g.vertex_count++;
}

void add_edges(int u, int v){
    g.adj[u][v] = 1;
    g.adj[v][u] = 1;
}

void print_matrix() {
    for (int i = 0; i < g.vertex_count; i++) {
        for (int j = 0; j < g.vertex_count; j++) {
            std::cout << g.adj[i][j] << " ";
        }
        std::cout << "\n";
    }
}

int main(){
    add_vertices('A');
    add_vertices('B');
    add_vertices('C');
    add_vertices('D');
    add_vertices('E');
    add_vertices('F');

    add_edges(0, 1);
    add_edges(0, 2);
    add_edges(1, 2);
    add_edges(1, 5);
    add_edges(2, 4);
    add_edges(3, 4);
    add_edges(4, 5);

    print_matrix();
    
    return 0;
}
