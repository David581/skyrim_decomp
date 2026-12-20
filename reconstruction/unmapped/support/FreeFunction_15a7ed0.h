// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function15a7ed0, Function15a7ed0Info, Function15a7ed0Ptrs, Function15a7ed0Terminate: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

struct Function15a7ed0Info {
    std::uint32_t code;
};

struct Function15a7ed0Ptrs {
    const Function15a7ed0Info* record;
};

[[noreturn]] void Function15a7ed0Terminate();

// Terminates if the exception record code matches 0xE06D7363, otherwise returns 0.
std::int32_t Function15a7ed0(const Function15a7ed0Ptrs* ptrs);  // compared: 0x15a7ed0
