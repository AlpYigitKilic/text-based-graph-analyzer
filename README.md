# Text-Based Graph Analyzer

A C++ graph processing engine designed to parse text-formatted relational graph inputs, construct directed/undirected adjacency structures, and analyze connectivity, reachability, and cyclic properties.

## Core Features & Algorithms
- **Adjacency Representation:** Memory-efficient graph representation optimized for sparse and dense relational data.
- **Cycle Detection:** Identifies cycles in directed and undirected graphs using Depth-First Search (DFS) state coloring.
- **Strongly Connected Components (SCC):** Implements Tarjan's linear-time ($O(V + E)$) algorithm utilizing low-link values and traversal call-stacks.
- **Shortest Paths & Reachability:** Pathfinding and topological ordering across connected components.

## Build and Run
```bash
g++ -std=c++17 src/*.cpp -Iinclude -o graph_analyzer    
./graph_analyzer