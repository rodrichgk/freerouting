#ifndef SPECCTRA_DSN_STREAM_READER_H
#define SPECCTRA_DSN_STREAM_READER_H

#include "IJFlexScanner.h"

namespace ds {
namespace specctra {

class SpecctraDsnStreamReader : public IJFlexScanner {
public:
    // Dummy implementations for now
    void yybegin(int) override {}
    std::string next_string() override { return ""; }
};

}
}
#endif // SPECCTRA_DSN_STREAM_READER_H
