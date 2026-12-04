// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// NiGeometry, NiAVObject: EXE_RTTI
// Function0f0b090, Function0ee0c90, Function0f0b0d0, flags, TestFlagBit, a_flags, a_index, a_arg: GUESS(low); provisional names and shapes
#pragma once
#include <cstdint>

class NiAVObject
{
public:
    void Function0ee0c90(void* a_arg);

    std::uint8_t  unk00[0xF4];  // 00
    std::uint32_t flags;        // F4
};

class NiGeometry : public NiAVObject
{
public:
    void Function0f0b090(void* a_arg);
    void Function0f0b0d0(void* a_arg);
};
