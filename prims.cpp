#include <iostream> 
#include <vector>
 #include <queue> 
 using namespace std; 

const int INF = 1000000000; void header() { 

cout << "Name	: Saloni Patel" << endl; 

cout << "Roll No : 2400320100964" << endl << endl; 

} 

 

int main() { 

header(); int V, E; 

vector<pair<int, int> > adj[50];	// (neighbour, weight) cout << "Enter number of vertices and edges: "; 

cin >> V >> E; 

cout << "Enter edges (u v weight), vertices numbered 0 to " << V - 1 << ":" << endl; for (int i = 0; i < E; i++) { 

int u, v, w; 

cin >> u >> v >> w; adj[u].push_back(make_pair(v, w)); adj[v].push_back(make_pair(u, w)); 

} 

 

int key[50], parent[50]; bool inMST[50] = {false}; 

for (int i = 0; i < V; i++) { key[i] = INF; parent[i] = -1; } key[0] = 0;	// root r = 0 

 

priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > > Q; 

 Q.push(make_pair(0, 0)); int cost = 0, count = 0; 

cout << "\nEdges in the Minimum Cost Spanning Tree:" << endl; while (!Q.empty()) { 

int u = Q.top().second; 

Q.pop(); 

if (inMST[u]) continue; inMST[u] = true; count++; 

if (parent[u] != -1) { 

cout << " " << parent[u] << " - " << u << "	(weight " << key[u] << ")" << endl; cost += key[u]; 

} 

for (size_t k = 0; k < adj[u].size(); k++) { 

int v = adj[u][k].first, w = adj[u][k].second; if (!inMST[v] && w < key[v]) { 

key[v] = w; parent[v] = u; 

Q.push(make_pair(w, v)); 

} 

} 

} 

if (count < V) cout << "Graph is not connected, no spanning tree exists." << endl; else cout << "Minimum cost = " << cost << endl; 

return 0;