#ifndef NETS_H
#define NETS_H

#include <vector>
#include <string>

// Forward declarations
class Net;
class BasicBoard;

class Nets {
public:
    Nets();

    Net* get(const std::string& p_name, int p_subnet_number);
    Net* get(int p_net_no);
    void set_board(BasicBoard* p_board);
    BasicBoard* get_board() const;
    int max_net_no() const;
    const std::vector<Net*>& get_nets() const;
    Net* add(const std::string& p_name, int p_subnet_no, bool p_is_plane_net);

private:
    std::vector<Net*> net_arr_;
    BasicBoard* board_ = nullptr;
};

#endif // NETS_H
