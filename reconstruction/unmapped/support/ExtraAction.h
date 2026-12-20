// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSExtraData1811f0, ExtraAction: STANDIN GUESS(low)
// ExtraAction::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00, unk08, action, unk18: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData1811f0 {
public:
    BSExtraData1811f0()
        : unk08(nullptr)
    {
    }
    virtual void Slot00();
    void* unk08;
};

class ExtraAction : public BSExtraData1811f0 {
public:
    // Constructs an ExtraAction with default action value 1 and cleared reference pointer.
    ExtraAction();  // compared: 0x1811f0
    std::uint8_t  action;
    std::uint64_t unk18;
};
static_assert(offsetof(ExtraAction, unk08) == 0x08, "unk08 sits at 0x08");
static_assert(offsetof(ExtraAction, action) == 0x10, "action sits at 0x10");
static_assert(offsetof(ExtraAction, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(sizeof(ExtraAction) == 0x20, "ExtraAction size");
