// Source exposure: mixed (Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and fo4-private names through the included merged headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: BGSUnloadedFormBuffer_63a790::SaveTo and the constructor of ChangeFormHeader, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_a_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_a_o2.cpp:673
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSUnloadedFormBuffer, SIZE_TYPE, LoadGameSizeFromBuffer: declared in the included merged BGSUnloadedFormBuffer_63b2a0.h, labelled there
// BGSNumericIDIndex, BGSNumericIDIndex::SetNumericID: declared in the included merged BGSNumericIDIndex_632d10.h, labelled there
// Win32FileType: declared in the included merged Win32FileType_6141e0.h, labelled there
// ChangeFormHeader, ChangeFormHeader::id, ChangeFormHeader::changeFlags, ChangeFormHeader::type, ChangeFormHeader::version: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSUnloadedFormBuffer_63a790, BGSUnloadedFormBuffer_63a790::SaveTo, WriteBytes, a_file, a_formID, a_changeFlags, a_data, a_size: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bssystem/Win32FileType_6141e0.h"
#include "../../skyrim_shared/forms/BGSNumericIDIndex_632d10.h"
#include "../../unmapped/leaves/BGSUnloadedFormBuffer_63b2a0.h"

// What stands in front of the data of a changed form in a save game file.
#pragma pack(push, 1)
struct ChangeFormHeader
{
    ChangeFormHeader()
    {
        id.data1 = 0;
        id.data2 = 0;
        id.data3 = 0;
        changeFlags = 0;
        type = 0;
        version = 0;
    }

    BGSNumericIDIndex id;           // 0
    std::uint32_t     changeFlags;  // 3
    std::uint8_t      type;         // 7; the top two bits tell how wide the sizes after the header are
    std::uint8_t      version;      // 8
};
#pragma pack(pop)
static_assert(sizeof(ChangeFormHeader) == 0x9, "ChangeFormHeader size");

// The kept save data of a form that is not loaded. The merged class lacks this function.
class BGSUnloadedFormBuffer_63a790 : public BGSUnloadedFormBuffer
{
public:
    void SaveTo(Win32FileType* a_file, std::uint32_t a_formID, std::uint32_t a_changeFlags);  // compared: 0x63a790
};
