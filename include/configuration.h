#pragma once

// Block Configuration
constexpr int MAX_BLOCK_NUM = 16;
constexpr size_t MAX_NOTE = 96; // 1system が取りうる最大 Note 番号
constexpr int MAX_LOCATE = MAX_NOTE*100;

// Touch Sensor Number Configuration
constexpr int MAX_EACH_SENS = 6;
constexpr int MAX_SENS = MAX_EACH_SENS*MAX_BLOCK_NUM; // 全センサの数

// Touch Handling Configuration
constexpr size_t MAX_TOUCH_POINTS = 4; // Maximum number of touch points to track
constexpr int HOLD_TIME = 10;  // *10msec この間、一度でもonならonとする。離す時少し鈍感にする。最大16
constexpr long UPDATE_TIME = 25; // White LED の背景放射の更新時間 *2[msec]

// NeoPixel Number Configuration
constexpr int MAX_EACH_LIGHT = 6;
constexpr int MAX_LIGHT = MAX_EACH_LIGHT*MAX_BLOCK_NUM;

// Select peripherals to use
//#define USE_AT42QT1070
#define USE_SSD1306

// if using UART MIDI
#define USE_UART_MIDI
