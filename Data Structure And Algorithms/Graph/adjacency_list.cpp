#include <iostream>
#include <vector>
#include <queue>

class Graph{
    private:
        std::vector<char> vertices;
        std::vector<std::vector<int>> adj;
    public:
        void add_vertex(char vertex){
            vertices.push_back(vertex);
            adj.push_back({});
        }

        void add_edge(int source, int destination){
            adj[source].push_back(destination);
            adj[destination].push_back(source);
        }

        void print_adjacent(char c){
            for(int i = 0; i < vertices.size(); i++){
                if(vertices[i] == c){
                    for(int j = 0; j < adj[i].size(); j++){
                        std::cout << vertices[adj[i][j]] << " ";
                    }
                    std::cout << std::endl;
                    return;
                }
            }
        }

        bool is_adjacent(char source, char destination){
            int source_index = -1;
            int destination_index = -1;

            for(int i = 0; i < vertices.size(); i++){
                if(vertices[i] == source){
                    source_index = i;
                }
                if(vertices[i] == destination){
                    destination_index = i;
                }
            }
            if(source_index != -1 && destination_index != -1){
                for(int j = 0; j < adj[source_index].size(); j++){
                    if(adj[source_index][j] == destination_index){
                        return true;
                    }
                }
            }
            return false;
        }
 
        void count_edges(){
            int count = 0;

            for(int i = 0; i < adj.size(); i++){
                count = count + adj[i].size();
            }
            std::cout << "Total edges : " << (count/2) << std::endl;
        }

        int degree(char c){
            for(int i = 0; i < vertices.size(); i++){
                if(vertices[i] == c){
                    return adj[i].size();
                }
            }
            return -1;
        }

        void breath_first_search(char c){
            std::queue<int> q;
            std::vector<bool> vis(vertices.size(), false);

            for(int i = 0; i < vis.size(); i++){
                if(vertices[i] == c){
                    vis[i] = true;
                    q.push(i);
                    break;
                }
            }
            if(q.empty()){
                std::cout << "Invalid vertex!" << std::endl;
                return;
            }
            while(!q.empty()){
                int u = q.front();
                for(int v = 0; v < adj[u].size(); v++){
                    if(!vis[adj[u][v]]){
                        vis[adj[u][v]] = true;
                        q.push(adj[u][v]);
                    }
                }
                q.pop();
                std::cout << vertices[u] << " ";
            }
        }

        void depth_first_search(int x){
        }
        
        void print_graph(){
            std :: cout << std :: endl;
            for(int i = 0; i < adj.size(); i++){
                std :: cout << vertices[i] << " -> ";
                    
                for(int neighbour : adj[i]){     
                    std :: cout << vertices[neighbour] << " ";
                }
                std :: cout << std :: endl;
            }
        }
};

int main(){
    Graph g;

    g.add_vertex('A');
    g.add_vertex('B');
    g.add_vertex('C');
    g.add_vertex('D');
    g.add_vertex('E');

    g.add_edge(0, 1);
    g.add_edge(0, 2);
    g.add_edge(1, 2);
    g.add_edge(1, 3);
    g.add_edge(2, 3);
    g.add_edge(2, 4);
    g.add_edge(4, 3);
    
    g.print_graph();

    g.print_adjacent('D');

    g.count_edges();

    bool result = g.is_adjacent('A', 'D');
    if(!result) 
    {std::cout<<"False!"<<std::endl;}
    else 
    {std::cout<<"True!"<<std::endl;}


    int degree = g.degree('A');
    if(degree != -1) 
    {std::cout << "Degree : " << degree << std::endl; }
    else
    {std::cout << "Invalid vertex!"  << std::endl;}


    std::cout << std::endl;
    g.breath_first_search('D');

    return 0;
}