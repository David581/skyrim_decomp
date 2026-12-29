// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler_61e230::formArrays: GUESS(low) STANDIN; CommonLibSSE-NG calls the member of TESDataHandler so
// BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// Function61e230, AddGlobals, FormArray_61e230, Begin, End, Items, PositionOf, a_index, TESDataHandler_61e230, files, a_files, handler, form, kSaveLoadContext, kGlobalFormType, g_dataHandler219ded8, g_saveLoadGame3223e18: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../skyrim_shared/world/Calendar.h"
#include "BGSSynchronizedAnimationInstance_54e8c0.h"
#include "FileTable_1fb790.h"

// An engine array of forms with first and last positions, which the shared BSTArray does not have.
class FormArray_61e230 : public BSTArray<TESForm*>
{
public:
    // The first element.
    TESForm** Items() const { return static_cast<TESForm**>(data); }

    // The position of an element, or an empty one when there are no elements.
    BSTArrayIterator<TESForm*> PositionOf(std::uint32_t a_index)
    {
        if (size == 0) {
            return BSTArrayIterator<TESForm*>(nullptr);
        }
        return BSTArrayIterator<TESForm*>(Items() + a_index);
    }

    // The first position and the one after the last element.
    BSTArrayIterator<TESForm*> Begin() { return PositionOf(0); }
    BSTArrayIterator<TESForm*> End() { return PositionOf(size); }
};

// The form type of global variables.
constexpr std::size_t kGlobalFormType = 9;

// The data handler, viewed with its arrays of forms; the merged views of TESDataHandler use other form or array classes.
class TESDataHandler_61e230
{
public:
    std::uint64_t    unk000;  // 000
    std::uint64_t    unk008;  // 008
    FormArray_61e230 formArrays[0x8A];  // 010; one array per form type
};
static_assert(offsetof(TESDataHandler_61e230, formArrays) + kGlobalFormType * sizeof(FormArray_61e230) == 0xE8, "the array of global variables");

// The save and load manager, viewed with the table of forms by file that the merged views do not have.
class BGSSaveLoadGame
{
public:
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    FileTable    files;          // 188
};
static_assert(offsetof(BGSSaveLoadGame, files) == 0x188, "BGSSaveLoadGame::files offset");

extern TESDataHandler_61e230* g_dataHandler219ded8;    // data at 0x219ded8
extern BGSSaveLoadGame*       g_saveLoadGame3223e18;  // data at 0x3223e18

void Function61e230();  // compared: 0x61e230
