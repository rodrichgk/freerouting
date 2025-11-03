#ifndef PLANAR_DELAUNAY_TRIANGULATION_H
#define PLANAR_DELAUNAY_TRIANGULATION_H

#include <vector>
#include <set>

// Forward declarations
class Point;

class PlanarDelaunayTriangulation {
public:
    class Storable;
    class ResultEdge;

private:
    class Corner;
    class Edge;
    class Triangle;
    class TriangleGraph;

public:
    class Storable {
    public:
        virtual ~Storable() = default;
        virtual std::vector<Point*> get_triangulation_corners() const = 0;
    };

    class ResultEdge {
    public:
        Point* const start_point;
        Storable* const start_object;
        Point* const end_point;
        Storable* const end_object;

        ResultEdge(Point* p_start_point, Storable* p_start_object, Point* p_end_point, Storable* p_end_object);
    };

    explicit PlanarDelaunayTriangulation(const std::vector<Storable*>& p_object_list);
    ~PlanarDelaunayTriangulation();

    std::vector<ResultEdge> get_edge_lines();
    bool validate();

private:
    bool split(Triangle* p_triangle, Corner* p_corner);
    bool legalize_edge(Corner* p_corner, Edge* p_edge);
    int new_edge_id_no();

    TriangleGraph* search_graph_;
    std::vector<Edge*> degenerate_edges_;
    int last_edge_id_no = 0;
};

#endif // PLANAR_DELAUNAY_TRIANGULATION_H
