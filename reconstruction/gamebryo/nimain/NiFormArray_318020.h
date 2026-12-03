// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiFormArray, Function318020: GUESS(low); placeholder names, no CrashLogger name for this address (its caller is BGSCameraPath::Load)
// FormSlotArray, Function318540: GUESS(low); the member at 0x20 and the callee taking its own count
// unk00, unk08, unk0C, unk10, unk12: GUESS(low); fields named by their offsets; unk12 is the 16-bit value passed as the index
#pragma once

#include <cstddef>
#include <cstdint>

// The array-like member at 0x20. The function passes the member's own 16-bit field at 0x12 to its
// method, so the field belongs to the member, not to the enclosing class.
struct FormSlotArray
{
    void Function318540(std::uint32_t a_index, void** a_form);

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint16_t unk10;  // 10
    std::uint16_t unk12;  // 12
};
static_assert(offsetof(FormSlotArray, unk12) == 0x12, "FormSlotArray::unk12 offset");

class NiFormArray
{
public:
    void Function318020(void* a_form);

    std::uint64_t unk00[4];  // 00
    FormSlotArray slots;     // 20
};
static_assert(offsetof(NiFormArray, slots) == 0x20, "NiFormArray::slots offset");
