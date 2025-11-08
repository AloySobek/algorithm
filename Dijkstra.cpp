#include <iostream>
#include <limits>
#include <stdint.h>
#include <vector>

class Vertex {
  public:
    Vertex(int64_t label, int64_t distance = std::numeric_limits<int64_t>::max())
        : _label(label), _distance(distance) {}

    int64_t get_label() { return _label; }
    int64_t get_distance() { return _distance; }

    ~Vertex() {}

  private:
    int64_t _label;
    int64_t _distance;
};

class Edge {
  public:
    Edge(int64_t cost) : _cost(cost) {}

    int64_t get_cost() { return _cost; }

    ~Edge() {}

  private:
    int64_t _cost;

    Vertex *_vertex0;
    Vertex *_vertex1;
};

class Graph {
  public:
    Graph() {}

    ~Graph() {}

  private:
};

class Dijsktra {
  public:
    Dijsktra() {}

    ~Dijsktra() {}

  private:
};

int main() {
    Graph graph = Graph();

    return 0;
}
