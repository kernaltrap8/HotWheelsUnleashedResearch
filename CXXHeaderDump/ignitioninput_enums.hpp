enum class EAnalogRangeInputType {
    ANALOGINPUT_THROTTLE = 0,
    ANALOGINPUT_BRAKE = 1,
    ANALOGINPUT_CLUTCH = 2,
    ANALOGINPUT_HANDBRAKE = 3,
    ANALOGINPUT_MAX = 4,
};

enum class EInputLayout {
    LAYOUT_XBOXONE = 0,
    LAYOUT_PS4 = 1,
    LAYOUT_SWITCH = 2,
    LAYOUT_SWITCH_PRO = 3,
    LAYOUT_SWITCH_LEFT_HORIZONTAL = 4,
    LAYOUT_SWITCH_LEFT_VERTICAL = 5,
    LAYOUT_SWITCH_RIGHT_HORIZONTAL = 6,
    LAYOUT_SWITCH_RIGHT_VERTICAL = 7,
    LAYOUT_STEAM = 8,
    LAYOUT_STADIA = 9,
    LAYOUT_PS5 = 10,
    LAYOUT_XSX = 11,
    LAYOUT_MAX = 12,
};

enum class EInputType {
    INPUTTYPE_UNKNOWN = 0,
    INPUTTYPE_KEYBOARD = 1,
    INPUTTYPE_MOUSE = 2,
    INPUTTYPE_GAMEPAD = 3,
    INPUTTYPE_JOYSTICK = 4,
    INPUTTYPE_WHEEL = 5,
    INPUTTYPE_MAX = 6,
};

enum EJoystickAttributes {
    JoystickAttributesInit = 0,
    MAX_DPADS = 4,
    MAX_AXES = 8,
    MAX_BUTTONS = 128,
    EJoystickAttributes_MAX = 129,
};

enum EJoystickAxis {
    AXIS_X = 0,
    AXIS_Y = 1,
    AXIS_Z = 2,
    RAXIS_X = 3,
    RAXIS_Y = 4,
    RAXIS_Z = 5,
    SLIDER_X = 6,
    SLIDER_Y = 7,
    NUM_AXES = 8,
    EJoystickAxis_MAX = 9,
};

enum EJoystickDPadDirection {
    DPAD_LEFT = 0,
    DPAD_RIGHT = 1,
    DPAD_UP = 2,
    DPAD_DOWN = 3,
    DPAD_MAX = 4,
};

enum class EShifterType {
    SHIFTER_UNKNOWN = 0,
    SHIFTER_SEQUENTIAL = 1,
    SHIFTER_H = 2,
    SHIFTER_MAX = 3,
};

