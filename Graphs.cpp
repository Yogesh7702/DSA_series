// #include <iostream>
// #include <list>
// #include <queue>
// #include <string>
// #include <stack>
// using namespace std;



// class Graph {
//     int V;
//     list<int>* l;
//     bool isUndir;

// public:
//     Graph(int V, bool isundir=true) {
//         this->V = V;
//         l = new list<int>[V];
//         this -> isUndir = isUndir;
//     }

//     void addEdge(int u, int v) {
//         l[u].push_back(v); 
//         if(isUndir) {
//         l[v].push_back(u);
//         }
//     }

//     void print() {
//         for(int u = 0; u < V; u++) {
//             cout << u << " -> ";
//             for(int v : l[u]) {
//                 cout << v << " ";
//             }
//             cout << endl;
//         }
//     }

//     void bfs() {
//         queue<int> q;
//         vector<bool> vis(V, false);
//         q.push(0);
//         vis[0] = true;

//         while(q.size() > 0) {
//             int u = q.front();
//             q.pop();
//             cout << u << " ";

//             list<int> neighbors = l[u];
//             for(int v : neighbors) {
//                 if(!vis[v]) {
//                     vis[v] = true;
//                     q.push(v);
//                 }
//             }
//         }
//     }


//     void dfs(int u, vector<bool> &vis) {
//         vis[u] = true;
//         cout << u << " ";

//         list<int> neighbors = l[u];
//         for(int v : neighbors) {
//             if(!vis[v]) {
//                 dfs(v, vis);
//             }
//         }
//     }

//     bool pathHelper(int src, int dest, vector<bool> &vis) {
//         if(src == dest) {
//             return true;
//         }

//         vis[src] = true;
//         list<int> neighbors = l[src];

//         for(int v : neighbors) {
//             if(!vis[v]) {
//                 if(pathHelper(v, dest, vis)) {
//                     return true;
//                 }
//             }
//         }

//         return false;
//     }

//     bool hasPath(int src, int dest) {
//       vector<bool> vis(V, false);
//       return pathHelper(src, dest, vis);
//     }


//     //                   cycle detection for undirected graph

//    bool undirCycleHelper(int src, int par, vector<bool> &vis) {
//        vis[src] = true;
//        list<int> neighbors = l[src];

//        for(int v : neighbors) {
//         if(!vis[v]) {
//            if( undirCycleHelper(v, src, vis)) {
//             return true;
//            }
//         } else {
//             if(v != par) {
//                 return true;
//             }
//         }
//        }

//        return false;
//    }


//     bool isCycleUndir() {
//         vector<bool> vis(V, false);
//         return undirCycleHelper(0, -1, vis);
//     }


//     //                 cycle detection for directed graph



//     bool dirCycleHelper(int src, vector<bool> &vis, vector<bool> &path) {
//         vis[src] = true;
//         path[src] = true;
//         list<int> neighbors = l[src];

//         for(int v : neighbors) {
//             if(!vis[v]) {
//                 if(dirCycleHelper(v, vis, path)) {
//                     return true;
//                 }
//             } else {
//                 if(path[v]) {
//                     return true;
//                 }
//             }
//         }

//         path[src] = false;
//         return false;
//     }

//     bool isCycleDir() {
//         vector<bool>vis(V, false);
//         vector<bool>path(V, false);

//         for(int i = 0; i < V; i++) {
//            if(!vis[i]) {
//             if(dirCycleHelper(i, vis, path)) {
//                 return true;
//             }
//            }
//         }
//         return false;
//     }


//     bool isBipartite() {
//         queue<int> q;
//         vector<bool> vis(V, false);
//         vector<int> color(V, -1);

//         q.push(0);
//         color[0] = 0;

//         while(q.size() > 0) {
//             int curr = q.front();
//             q.pop();
//             list<int> neighbors = l[curr];

//             for(int v : neighbors) {
//                 if(!vis[v]) {
//                     vis[v] = true;
//                     color[v] = !color[curr];
//                     q.push(v);
//                 } else {
//                     if(color[v] == color[curr]) {
//                         return false;
//                     }
//                 }
//             }
//         }

//         return true;
//     }



//     //                            print all paths from src to dest


//     void pathHelper(int src, int dest, vector<bool> &vis, string &path) {
//         if(src == dest) {
//             cout << path << dest << endl;
//             return;
//         }

//         vis[src] = true;
//         path += to_string(src);
//         list<int> neighbors = l[src];

//         for(int v : neighbors) {
//             if(!vis[v]) {
//                 pathHelper(v, dest, vis, path);
//             }
//         }

//         path = path.substr(0, path.size()-1);
//         vis[src] = false;
//     }
    
//    void printAllPaths(int src, int dest) {
//     vector<bool> vis(V, false);
//     string path = "";
//     pathHelper(src, dest, vis, path);
//    }


//    //                      topological sorting
  
//    void topoHelper(int src, vector<bool> &vis, stack<int> &s) {
//      vis[src] = true;

//      list<int> neighbors = l[src];
//      for(int v : neighbors) {
//         if(!vis[v]) {
//             topoHelper(v, vis, s);
//         }
//      }
//      s.push(src);
//    } 


//    void topoSort() {
//        vector<bool> vis(V, false);
//        stack<int> s;

//        for(int i = 0; i < V; i++) {
//         if(!vis[i]) {
//             topoHelper(i, vis, s);
//         }
//        }

//          while(s.size() > 0) {
//             cout << s.top() << endl;
//             s.pop();
//          }
//    }



//    //                          topologicl sort by khans algorithm

//    void calcindeg (vector<int> indeg) {
//        for(int u = 0; u < V; u++) {
//         list<int> neighbors = l[u];
//         for(int v : neighbors) {
//             indeg[v]++;
//         }
//        }
//    }

//    void toposort2 () {
//        vector<int> indeg(V,0);
//        calcindeg(indeg);
//        queue<int> q;

//        for(int i = 0; i < V; i++) {
//         if(indeg[i] == 0) {
//             q.push(i);
//         }
//        } 

//        while(q.size() > 0) {
//         int curr = q.front();
//         q.pop();
//         cout << curr << " ";

//         list<int> neighbors = l[curr];
//         for(int v : neighbors) {
//             if(indeg[v] == 0) {
//                 q.push(v);
//             }
//         }
//        }

//        cout << endl;
//    }

// };

// int main() {
//     // int V = 5;

//     Graph graph(4, false);

//     graph.addEdge(1, 0);
//     graph.addEdge(0, 2);
//     graph.addEdge(2, 3);
//     graph.addEdge(3, 0);
    
    

//     // graph.print();

//     // graph.bfs();

//     // vector<bool> vis(7, false);
//     // graph.dfs(0,vis);


//     //    cout << graph.hasPath(0, 5) << endl;

//     // cout << graph.isCycleUndir() << endl;


//     // cout<< graph.isCycleDir() << endl;

//     // graph.printAllPaths(0, 3);

//     graph.toposort2();

//     return 0;


// }









//                                     Dijikstra's algorithm


// #include <iostream>
// #include <list>
// #include <queue>
// #include <string>
// #include <stack>
// using namespace std;


// class Edge {
//     public:
//     int v;
//     int wt;

//     Edge(int v, int wt) {
//         this -> v = v;
//         this -> wt = wt;
//     }
// };


//  void dijkstra(int src, vector<vector<Edge>> graph, int V) {
//     priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>> pq;      //    min heap
//     vector<int> dist(V, INT8_MAX);

//     pq.push(make_pair(0, src));
//     dist[src] = 0;

//     while (pq.size() > 0)
//     {
//         int u = pq.top().second;
//         pq.pop();

//         vector<Edge> edges = graph[u];

//         for(Edge e : edges) {
//             if(dist[e.v] > dist[u] + e.wt) {
//                 dist[e.v] = dist[u] + e.wt;
//                 pq.push(make_pair(dist[e.v], e.v));
//             }
//         }
//     }
    
//     for(int d : dist) {
//         cout << d << " ";
//     }

//     cout << endl;

//  }

// int main() {
//     int V = 6;
//     vector<vector<Edge>> graph(V);

//     graph[0].push_back(Edge(1, 2));
//     graph[0].push_back(Edge(2,4));

//     graph[1].push_back(Edge(2,1));
//     graph[1].push_back(Edge(3,7));

//     graph[2].push_back(Edge(4,3));

//     graph[3].push_back(Edge(5,1));

//     graph[4].push_back(Edge(3,2));
//     graph[4].push_back(Edge(2,5));



//     dijkstra(0, graph, V);

//     return 0;
// }





//                                  Bellman Ford's algorithm


// #include <iostream>
// #include <list>
// #include <queue>
// #include <string>
// #include <stack>
// using namespace std;


// class Edge {
//     public:
//     int v;
//     int wt;

//     Edge(int v, int wt) {
//         this -> v = v;
//         this -> wt = wt;
//     }
// };


// // o(V.E) time complexity
// void  bellmanFord(vector<vector<Edge>> graph, int V, int src) {
//     vector<int> dist (V, INT8_MAX);
//     dist[src] = 0;

//     for(int i = 0; i < V-1; i++) {
//         for(int u = 0; u < V; u++) {
//             for(Edge e : graph[u]) {
//                 if(dist[e.v] > dist[u] + e.wt) {
//                     dist[e.v] = dist[u] + e.wt;
//                 }
//             }
//         }
//     }

//     for(int i = 0; i <V; i++) {
//         cout << dist[i] << " ";
//     }
//     cout << endl;
// }

// int main() {
//   int V = 5;

//   vector<vector<Edge>> graph(V);

//   graph[0].push_back(Edge(1, 2));
//   graph[0].push_back(Edge(2, 4));

//     graph[1].push_back(Edge(2, -4));

//     graph[2].push_back(Edge(3, 2));
//     graph[3].push_back(Edge(4, 4));

//     graph[4].push_back(Edge(1, -1));

//     bellmanFord(graph, V, 0);

//     return 0;
// }




//                                  Prim's algorithm (MST)




#include <iostream>
#include <list>
#include <queue>
#include <vector>
#include <functional>

using namespace std;

class Graph {
    int V;
    list<pair<int,int>> *l;
    bool isUndir;

public:
    Graph(int V, bool isUndir = true) {
        this->V = V;
        this->isUndir = isUndir;
        l = new list<pair<int,int>>[V];
    }

    void addEdge(int u, int v, int wt) {
        l[u].push_back({v, wt});
        if (isUndir) {
            l[v].push_back({u, wt});
        }
    }

    void primsAlgo(int src) {
        // min heap: (weight, node)
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        vector<bool> mst(V, false);

        pq.push({0, src});
        int ans = 0;

        while (!pq.empty()) {
            int u = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if (mst[u]) continue;

            mst[u] = true;
            ans += wt;

            for (pair<int,int> nbr : l[u]) {
                int v = nbr.first;
                int currwt = nbr.second;

                if (!mst[v]) {
                    pq.push({currwt, v});
                }
            }
        }

        cout << "Minimum Spanning Tree cost = " << ans << endl;
    }
};

int main() {
    Graph graph(4);

    graph.addEdge(0, 1, 10);
    graph.addEdge(0, 2, 15);
    graph.addEdge(0, 3, 30);

    graph.addEdge(1, 3, 40);
    graph.addEdge(2, 3, 50);

    graph.primsAlgo(0);

    return 0;
}