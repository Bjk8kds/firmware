#pragma once
#include "../../nrf52840/diy/nrf52_promicro_diy_tcxo/variant.h"

// Joystick
#define CANNED_MESSAGE_ADD_CONFIRMATION 1
#define HAS_TRACKBALL 1
#define TB_UP (0 + 6)     // P0.06
#define TB_DOWN (32 + 6)  // P1.06
#define TB_LEFT (32 + 1)  // P1.01
#define TB_RIGHT (32 + 2) // P1.02
#define TB_PRESS (32 + 7) // P1.07
#define TB_DIRECTION FALLING
