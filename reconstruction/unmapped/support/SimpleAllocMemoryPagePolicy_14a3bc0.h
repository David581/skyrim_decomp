// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SimpleAllocMemoryPagePolicy: STANDIN EXE_RTTI; BSScript::SimpleAllocMemoryPagePolicy
// Pointer14a3bc0, ptr, unk08, unk0C, unk10, unk14, unk18, unk20, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Pointer member whose own default constructor clears it.
struct Pointer14a3bc0 {
    void* ptr{ nullptr };
};

class SimpleAllocMemoryPagePolicy {
public:
    // Initializes the object fields and installs the virtual table pointer.
    SimpleAllocMemoryPagePolicy(std::int32_t a, std::int32_t b, std::int32_t c);  // compared: 0x14a3bc0

    virtual void Slot00();

    std::int32_t   unk08;
    std::int32_t   unk0C;
    std::int32_t   unk10;
    std::uint8_t   unk14;
    Pointer14a3bc0 unk18;
    Pointer14a3bc0 unk20;
};
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk0C) == 0x0C, "unk0C sits at 0x0C");
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk14) == 0x14, "unk14 sits at 0x14");
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(offsetof(SimpleAllocMemoryPagePolicy, unk20) == 0x20, "unk20 sits at 0x20");
