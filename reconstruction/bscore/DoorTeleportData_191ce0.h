// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, also through the included shared header; the sibling sources named below only for a resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DoorTeleportData, TESFile, TESFile::GetCurrentSubRecordType, TESFile::ReadData, isBigEndian, NiPoint3, linkedDoor, position, rotation, flags, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, declared again because the merged skyrim_shared/extradata/ExtraDataList_15fa30.h holds the position and the rotation as arrays of numbers
// Load, kTeleportRecord, a_file, loaded, a_rhs: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ByteOrder: from bscore/ByteOrder.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ByteOrder.h"

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The reader of a plugin file.
class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();                       // callee at 0x1cdc10
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t unk000[0x2E9];  // 000
    bool         isBigEndian;    // 2E9
};
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// Where a door that loads another place leads to.
struct DoorTeleportData
{
    void Load(TESFile* a_file);

    std::uint32_t linkedDoor;  // 00, the number of the form while the file is read
    NiPoint3      position;    // 04
    NiPoint3      rotation;    // 10
    std::uint8_t  flags;       // 1C
};
static_assert(offsetof(DoorTeleportData, flags) == 0x1C, "DoorTeleportData::flags offset");
static_assert(sizeof(DoorTeleportData) == 0x20, "the size that is read");
