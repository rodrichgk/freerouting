#ifndef SIMPLEX_H
#define SIMPLEX_H

#include "TileShape.h"
#include <vector>

class Simplex : public TileShape {
public:
    explicit Simplex(const std::vector<Line*>& p_line_arr);

    static TileShape* get_instance(const std::vector<Line*>& p_line_arr);

    // TileShape overrides
    TileShape* simplify() override;
    bool is_IntBox() const override;
    bool is_IntOctagon() const override;
    TileShape* intersection(const TileShape& p_other) override;
    Line* border_line(int p_no) const override;
    int border_line_index(const Line& p_line) const override;
    Simplex* to_Simplex() const override;

private:
    const std::vector<Line*> arr_;
};

#endif // SIMPLEX_H
