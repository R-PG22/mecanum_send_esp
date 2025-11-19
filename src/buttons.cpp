#include "buttons.hpp"
#include "PS4-esp32-master/src/PS4Controller.h"

// ボタン名と状態を保持するマップ。初期状態はすべて false
void Buttons::initialize() {
    buttonmap = {
    {0, {"Up", false}},
    {1, {"Down", false}},
    {2, {"Right", false}},
    {3, {"Left", false}},
    {4, {"Tri", false}},
    {5, {"Cir", false}},
    {6, {"Cro", false}},
    {7, {"Squ", false}},
    {8, {"L1", false}},
    {9, {"R1", false}},
    {10, {"L2", false}},
    {11, {"R2", false}},
    {12, {"Share", false}},
    {13, {"Options", false}},
    {14, {"L3", false}},
    {15, {"R3", false}},
    {16, {"PS", false}},
    };
}

void Buttons::detection() {
    // ボタンの状態を検出して表示する関数
    buttonmap[0].second = PS4.Up();
    buttonmap[1].second = PS4.Down();
    buttonmap[2].second = PS4.Right();
    buttonmap[3].second = PS4.Left();
    buttonmap[4].second = PS4.Triangle();
    buttonmap[5].second = PS4.Circle();
    buttonmap[6].second = PS4.Cross();
    buttonmap[7].second = PS4.Square();
    buttonmap[8].second = PS4.L1();
    buttonmap[9].second = PS4.R1();
    buttonmap[10].second = (PS4.L2Value() > 0); // analog -> boolean
    buttonmap[11].second = (PS4.R2Value() > 0);
    buttonmap[12].second = PS4.Share();
}