// Source exposure: mixed (shared engine declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// bhkWorld, ExtraDataList, NiAVObject, LOADED_CELL_DATA, cellFlags, extraList, loadedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetCellMopp, CellMopp, CellMopp::sub_14039B740, BGSAcousticSpaceListener, BGSAcousticSpaceListener::Entries_Clear, NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive, TESObjectCELL::sub_140267520, TESObjectCELL::UnloadCellMopp, TESObjectCELL::sub_140271BE0: CRASHLOGGER_PDB(59818@2026.10.24)
// gExteriorbhkWorld, listener, GetbhkWorld, unkC701, unk08, Unk08, unk118, ShapeGroup, unk10, unk124: GUESS(low)
// BGSAcousticSpaceListener::unk18: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorld;

class BGSAcousticSpaceListener
{
public:
    void Entries_Clear(bool a_clear);  // callee at 0x3f6530

    std::uint8_t unk00[0x18];  // 00
    std::uint8_t unk18;        // 18
};

class CellMopp
{
public:
    void sub_14039B740();  // callee at 0x3faed0
};

class bhkWorld
{
public:
    std::uint8_t              unk00[0xC5C8];    // 000
    BGSAcousticSpaceListener* listener;         // C5C8
    std::uint8_t              unkC5D0[0x131];   // C5D0
    std::uint8_t              unkC701;          // C701
};

// gExteriorbhkWorld: GUESS(low); global at RVA 0x21a0598, a pointer to the exterior world pointer.
extern bhkWorld** gExteriorbhkWorld;

class NiAVObject
{
public:
    void MarkCollisionObjectsSyncOnUpdateRecursive(bool a_sync, bool a_arg2);  // callee at 0x104ca70
};

class ExtraDataList
{
public:
    // GetbhkWorld: GUESS(low); callee at 0x16f140.
    bhkWorld* GetbhkWorld() const;
    // GetCellMopp: CRASHLOGGER_PDB(59818@2026.10.24); callee at 0x16f330.
    CellMopp* GetCellMopp() const;

    std::uint8_t unk00[0x18];  // 00
};

struct ShapeGroup
{
    std::uint8_t unk00[0x10];  // 000
    NiAVObject*  unk10;        // 010
};

struct Unk08
{
    std::uint8_t  unk00[0x118];  // 000
    ShapeGroup*   unk118;        // 118
    std::uint8_t  unk120[4];     // 120
    std::uint16_t unk124;        // 124
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[8];  // 000
    Unk08*       unk08;     // 008
};

class TESObjectCELL
{
public:
    void sub_140267520(bool a_disable);  // callee at 0x2c1330
    void UnloadCellMopp();               // callee at 0x2be380
    void sub_140271BE0();

    std::uint8_t      unk00[0x40];  // 000
    std::uint16_t     cellFlags;    // 040
    std::uint8_t      unk42[6];     // 042
    ExtraDataList     extraList;    // 048
    std::uint8_t      unk60[0xD0];  // 060
    LOADED_CELL_DATA* loadedData;   // 130
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags offset");
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "cell extra list offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "cell loaded data offset");
