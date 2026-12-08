// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; no community name for this function.
// Actor, Function6a9840, Controller, Query1, Query2, Apply, controller, flag137: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

class Controller
{
public:
    int Query1();
    bool Query2();
    void Apply(Actor* actor);

    std::uint8_t unk00[0x137];
    std::uint8_t flag137;  // 137
};

class Actor
{
public:
    int Function6a9840();

    std::uint8_t unk00[0xF8];
    Controller* controller;  // F8
};
