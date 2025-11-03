#ifndef INTERACTIVE_STATE_H
#define INTERACTIVE_STATE_H

#include <string>

// Forward declarations
class GuiBoardManager;
class ActivityReplayFile;
class FloatPoint;
class Graphics;

class InteractiveState {
public:
    InteractiveState(InteractiveState* p_return_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
    virtual ~InteractiveState() = default;

    virtual void draw(Graphics& p_graphics);
    virtual InteractiveState* left_button_clicked(const FloatPoint& p_location);
    virtual InteractiveState* button_released();
    virtual InteractiveState* mouse_moved();
    virtual InteractiveState* mouse_dragged(const FloatPoint& p_point);
    virtual InteractiveState* mouse_pressed(const FloatPoint& p_point);
    virtual InteractiveState* mouse_wheel_moved(int p_rotation);
    virtual InteractiveState* key_typed(char p_key_char);
    virtual InteractiveState* complete();
    virtual InteractiveState* cancel();
    virtual bool change_layer_action(int p_new_layer);
    virtual InteractiveState* process_logfile_point(const FloatPoint& p_point);
    virtual void display_default_message();
    virtual std::string get_help_id() const;

protected:
    GuiBoardManager* hdlg_;
    ActivityReplayFile* activity_replay_file_;
    InteractiveState* return_state_;
};

#endif // INTERACTIVE_STATE_H
