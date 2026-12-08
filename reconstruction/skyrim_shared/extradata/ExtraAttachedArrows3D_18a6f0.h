// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D: EXE_RTTI
// ExtraAttachedArrows3D::data, ExtraAttachedArrows3D::DataItem: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function18a6f0, Function18adb0, ArrowArray18a6f0, a_context, unk08, unk0C, unk14, unk1C, unk24, items, capacity, size: GUESS(low)
// ArrowContext18a6f0: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class ArrowContext18a6f0;

struct DataItem
{
    void Function18adb0(ArrowContext18a6f0* a_context);

    // 00
    std::uint8_t unk00[0x18];
};
static_assert(0x18 == sizeof(DataItem), "DataItem size");

struct ArrowArray18a6f0
{
    // 00
    DataItem*     items;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};

class ExtraAttachedArrows3D
{
public:
    virtual ~ExtraAttachedArrows3D();  // 00

    void Function18a6f0(ArrowContext18a6f0* a_context);

    // 08
    void*            unk08;
    // 10
    ArrowArray18a6f0 data;
};
