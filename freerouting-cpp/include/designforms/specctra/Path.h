#ifndef DS_SPECCTRA_PATH_H
#define DS_SPECCTRA_PATH_H

#include "Shape.h"

namespace ds {
namespace specctra {

class Path : public Shape {
public:
    const double width;
    const std::vector<double> coordinate_arr;

    Path(Layer* p_layer, double p_width, const std::vector<double>& p_coordinate_arr);
};

}
}
#endif // DS_SPECCTRA_PATH_H
