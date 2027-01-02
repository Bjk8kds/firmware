#pragma once
#include "../../esp32s3/seeed_xiao_s3/variant.h"

// Tombol utama pindah dari 21 ke 3
#undef BUTTON_PIN
#define BUTTON_PIN 3

// GPS dimatikan, pin 44 dan 1 dipakai joystick
#undef HAS_GPS
#define HAS_GPS 0
#undef GPS_RX_PIN
#undef GPS_TX_PIN
#undef PIN_GPS_STANDBY

// Joystick
#define CANNED_MESSAGE_ADD_CONFIRMATION 1
#define HAS_TRACKBALL 1
#define TB_UP 0
#define TB_DOWN 0
#define TB_LEFT 1
#define TB_RIGHT 44
#define TB_PRESS 4
#define TB_DIRECTION FALLING
