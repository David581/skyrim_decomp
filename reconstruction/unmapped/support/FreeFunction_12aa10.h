// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Target12aa10, Wrapper12aa10: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, unk00, target, BadCall12aa10, Function12aa10: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl BadCall12aa10();

class Target12aa10 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const std::uint32_t* a, std::uint32_t b, const std::uint32_t* c);
};

struct Wrapper12aa10 {
    std::uint8_t  unk00[0x38];
    Target12aa10* target;
};
static_assert(offsetof(Wrapper12aa10, target) == 0x38, "target sits at 0x38");

// Invokes target virtual slot 2, trapping if target is null.
void Function12aa10(Wrapper12aa10* self, std::uint32_t a, std::uint32_t b, std::uint32_t c);  // compared: 0x12aa10
