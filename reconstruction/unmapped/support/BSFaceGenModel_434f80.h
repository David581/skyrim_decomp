// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSFaceGenModel: STANDIN EXE_RTTI; BSFaceGenModel
// Function434f80Base, Handle434f80, data, unk08, unk10, unk18, g_count, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Live-object counter the base constructor increments.
extern long g_count;

class Function434f80Base {
public:
    // Initializes the base vtable, zeroes unk08, and increments the shared live-object counter.
    inline Function434f80Base() : unk08(0)
    {
        // Atomically increment the shared live-object counter.
        _InterlockedIncrement(&g_count);
    }
    virtual void Slot00();

    std::uint32_t unk08;
};

// Owning pointer member; its own default constructor clears it.
struct Handle434f80 {
    void* data{ nullptr };
};

class BSFaceGenModel : public Function434f80Base {
public:
    // Constructs the base subobject and zeroes derived fields.
    BSFaceGenModel();  // compared: 0x434f80

    Handle434f80  unk10;
    std::uint32_t unk18;
};
static_assert(offsetof(BSFaceGenModel, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(BSFaceGenModel, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(BSFaceGenModel, unk18) == 0x18, "unk18 sits at 0x18");
