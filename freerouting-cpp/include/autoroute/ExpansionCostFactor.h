#ifndef EXPANSION_COST_FACTOR_H
#define EXPANSION_COST_FACTOR_H

// horizontal and vertical costs for traces on a board layer
struct ExpansionCostFactor {
    double horizontal;
    double vertical;

    ExpansionCostFactor(double p_horizontal, double p_vertical)
        : horizontal(p_horizontal), vertical(p_vertical) {}
};

#endif // EXPANSION_COST_FACTOR_H
