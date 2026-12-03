// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiFormArray, Function318020: GUESS(low); placeholder names, no CrashLogger name for this address
// NiFormArraySlots, Function318540, unk00: GUESS(low); the owner of the callee is unknown
// unk32, Unk32, unk00: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class NiFormArraySlots
{
public:
    std::uint8_t unk00[0x12];  // 00

    void Function318540(std::uint32_t a_index, void** a_form);
};
static_assert(sizeof(NiFormArraySlots) == 0x12, "NiFormArraySlots size");

class NiFormArray
{
public:
    void Function318020(void* a_form);

    // Accessor for the field at offset 0x32
    std::uint16_t Unk32() const { return unk32; }

    std::uint8_t     unk00[0x20];  // 00
    NiFormArraySlots slots;        // 20
    std::uint16_t    unk32;  // 32
};
static_assert(offsetof(NiFormArray, slots) == 0x20, "NiFormArray::slots offset");
static_assert(offsetof(NiFormArray, unk32) == 0x32, "NiFormArray::unk32 offset");
