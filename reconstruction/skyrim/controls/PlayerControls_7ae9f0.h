// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerControls, Function7ae9f0, P2061::Blocking, IsBlocking, ControlTarget, DispatchControl: GUESS(low)
// g_blockingActor, g_controlTarget: GUESS(low)
#pragma once

#include <cstdint>

namespace P2061 {
class Blocking {
public:
    bool IsBlocking();
};
}

class ControlTarget {
public:
    void DispatchControl(std::uint32_t a_first, std::uint32_t a_second);
};

extern P2061::Blocking* g_blockingActor;
extern ControlTarget* g_controlTarget;

class PlayerControls {
public:
    static void Function7ae9f0();
};
