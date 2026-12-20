// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSMultiTargetTreadTransfController: STANDIN GUESS(low)
// BSMultiTargetTreadTransfControllerBase, unk08, unk48, unk50, unk52, unk58, unk60, Slot00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiTargetTreadTransfControllerBase {
public:
    BSMultiTargetTreadTransfControllerBase();
    virtual void Slot00();

    std::uint8_t unk08[0x40];
};

class BSMultiTargetTreadTransfController : public BSMultiTargetTreadTransfControllerBase {
public:
    // Constructs the base subobject and zeroes trailing fields.
    BSMultiTargetTreadTransfController();  // compared: 0xf5e9f0

    std::uint64_t unk48;
    std::uint16_t unk50;
    std::uint8_t unk52[0x6];
    std::uint64_t unk58;
    std::uint16_t unk60;
};
static_assert(offsetof(BSMultiTargetTreadTransfController, unk48) == 0x48, "unk48 sits at 0x48");
static_assert(offsetof(BSMultiTargetTreadTransfController, unk50) == 0x50, "unk50 sits at 0x50");
static_assert(offsetof(BSMultiTargetTreadTransfController, unk58) == 0x58, "unk58 sits at 0x58");
static_assert(offsetof(BSMultiTargetTreadTransfController, unk60) == 0x60, "unk60 sits at 0x60");
