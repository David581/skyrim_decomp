// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterCollisionManager::BGSWaterUpdateI::SetDisabled, vftable, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterUpdateI, Function525010, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6: GUESS(low)
#pragma once

#include <cstdint>

class BGSWaterUpdateI
{
public:
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual void Slot3();
    virtual void Slot4(std::int64_t a_value);
    virtual void Slot5();
    virtual char Slot6();

    std::uint32_t flags;
};

void Function525010(BGSWaterUpdateI* a_update, bool a_disabled);
