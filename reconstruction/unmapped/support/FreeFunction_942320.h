// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function942320, Predicate942320, Matcher942320, Item942320, Slot00, Slot01, Slot02, Slot03, Slot04, target, matcher, matched, formType, unk00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Item942320 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};

class Matcher942320 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool Slot04(Item942320* item);
};

struct Predicate942320 {
    Item942320*    target;
    Matcher942320* matcher;
    bool           matched;
};

static_assert(offsetof(Item942320, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Predicate942320, matcher) == 0x8, "matcher sits at 0x8");
static_assert(offsetof(Predicate942320, matched) == 0x10, "matched sits at 0x10");

// Evaluates whether the item matches and returns 0 to stop or 1 to continue.
std::uint32_t Function942320(Predicate942320* self, Item942320* item);  // compared: 0x942320
