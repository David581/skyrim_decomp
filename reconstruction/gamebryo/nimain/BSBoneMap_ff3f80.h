// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; community declarations, also through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSBoneMap: EXE_RTTI STANDIN; the merged views of the class have no destructor
// BSBoneMap::~BSBoneMap: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, bones, Teardownf00b30, Discard, a_key, a_value: GUESS(low); the merged unmapped/support/ScatterTable_f00830.h has the destructor of the table
// NiExtraData, BSFixedString: from the included header, labelled there
// ScatterTable_9ba710: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScatterTable_9ba710.h"
#include "gamebryo/nimain/NiExtraData.h"

// What the table does with an entry that goes away.
struct Teardownf00b30
{
    // noexcept: the exception data of the compared function has no entry for the call
    static void Discard(BSFixedString* a_key, std::uint64_t* a_value) noexcept;  // callee at 0xf00b30
};

// Finds the bones of a skeleton by name.
class BSBoneMap : public NiExtraData
{
public:
    ~BSBoneMap() override;  // 00, compared: 0xff3f80, the deleting destructor

    std::uint64_t                                                     unk18;  // 18
    ScatterTable_9ba710<BSFixedString, std::uint64_t> bones;  // 20
};
static_assert(offsetof(BSBoneMap, bones) == 0x20, "BSBoneMap::bones offset");
static_assert(sizeof(BSBoneMap) == 0x48, "BSBoneMap size");
