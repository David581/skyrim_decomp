// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraMagicCaster, BSExtraData, MagicCaster: EXE_RTTI
// ExtraMagicCaster::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// next, pad08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    std::uint8_t pad08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
public:
    ExtraMagicCaster();
    ~ExtraMagicCaster() override;  // compared: 0x5d97b4, the MagicCaster-side adjustor of the deleting destructor
};
static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster size");
