// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24); it puts 0x9beb10 in this class; the community headers declare the class too
// ObjectBindPolicy::Function9beb10, a_key, a_storage, SkyrimVM::unk488, g_skyrimVM21a36e0, ReadText148b450, a_text, ReadText, a_out: GUESS(low)
// Owner9b5c20 and its members: from the shared header Owner9b5c20_9b5c20.h, labelled there
// BSStorage: from the shared header BSStorage.h, labelled there
// the unk members with an offset in the name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage.h"
#include "unmapped/support/Owner9b5c20_9b5c20.h"

// Reads a text of the save; named as unmapped/support/ValueReader148b450.h names it, after the function that uses it there. That unit
// has a string type of its own for the text.
bool ReadText148b450(BSStorage* a_storage, BSFixedString& a_text);  // callee at 0x148aba0

class SkyrimVM
{
public:
    std::uint8_t unk000[0x488];  // 000
    Owner9b5c20  unk488;         // 488
};
static_assert(offsetof(SkyrimVM, unk488) == 0x488, "SkyrimVM::unk488 offset");

extern SkyrimVM* g_skyrimVM21a36e0;  // data at 0x21a36e0

namespace SkyrimScript
{
    class ObjectBindPolicy
    {
    public:
        void Function9beb10(std::uint32_t a_key, BSStorage& a_storage);  // compared: 0x9beb10
    };
}
