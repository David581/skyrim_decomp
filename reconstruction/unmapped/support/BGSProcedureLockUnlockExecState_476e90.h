// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSProcedureLockUnlockExecState: STANDIN EXE_RTTI; BGSProcedureLockUnlockExecState
// unk08, unk10, unk11, unk12, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureLockUnlockExecState {
public:
    // Initializes the object fields and installs the virtual table pointer.
    BGSProcedureLockUnlockExecState();  // compared: 0x476e90

    virtual void Slot00();

    void*        unk08;
    std::uint8_t unk10;
    std::uint8_t unk11;
    std::uint8_t unk12;
};
static_assert(offsetof(BGSProcedureLockUnlockExecState, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(BGSProcedureLockUnlockExecState, unk10) == 0x10, "unk10 sits at 0x10");
static_assert(offsetof(BGSProcedureLockUnlockExecState, unk11) == 0x11, "unk11 sits at 0x11");
static_assert(offsetof(BGSProcedureLockUnlockExecState, unk12) == 0x12, "unk12 sits at 0x12");
