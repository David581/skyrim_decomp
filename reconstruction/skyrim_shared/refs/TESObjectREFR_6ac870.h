// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR::sub_1406065D0: CRASHLOGGER_PDB(59818@2026.10.24); name only, the stand-in takes a reference to copy placement from
// TESObjectREFR, RefrPoint3, RefrCellStand, RefrOwnerStand, Function6ac870, rotationX, position, ownerCell, GetOwner2f3e00, Place677370, Settle67fc60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefrPoint3
{
    float x;
    float y;
    float z;
};

struct RefrCellStand;
struct RefrOwnerStand;

class TESObjectREFR
{
public:
    void sub_1406065D0(TESObjectREFR* source);

    RefrOwnerStand* GetOwner2f3e00();
    void Place677370(const RefrPoint3* where, float rotation, float extra, RefrCellStand* cell, RefrOwnerStand* owner, bool flag);
    void Settle67fc60();

    std::uint8_t unk00[0x50];
    float rotationX;
    RefrPoint3 position;
    RefrCellStand* ownerCell;
};
static_assert(offsetof(TESObjectREFR, ownerCell) == 0x60, "ownerCell sits at 0x60");
