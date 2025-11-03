#ifndef COLOR_INTENSITY_TABLE_H
#define COLOR_INTENSITY_TABLE_H

#include <vector>

class ColorIntensityTable {
public:
    enum class ObjectNames {
        TRACES, VIAS, PINS, CONDUCTION_AREAS, KEEPOUTS, VIA_KEEPOUTS, PLACE_KEEPOUTS, COMPONENT_OUTLINES, HILIGHT, INCOMPLETES, LENGTH_MATCHING_AREAS
    };

    ColorIntensityTable();
    explicit ColorIntensityTable(const ColorIntensityTable& p_other);

    double get_value(int p_no) const;
    void set_value(int p_no, double p_value);

private:
    std::vector<double> arr_;
};

#endif // COLOR_INTENSITY_TABLE_H
