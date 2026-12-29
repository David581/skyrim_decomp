// Source exposure: mixed (the pinned image listing; sibling sources through the included headers; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor of Text610c00, from BSString in bscore/BSString_60b4f0.h of this project
// Request610c00, Function610c00, Function610d20, unk00, unk08, unk10, unk18, text, callback, unk70, a_success, FinishCallback610c00: GUESS(low); the merged unmapped/support/FreeFunction_610d20.h has the same object with a callback whose parameters were not known
// Text610c00, a_other: GUESS(low)
// BSStringT, DynamicMemoryManagementPol, FreeBlock10d710, pString, QString: from bscore/BSStringT_10d710.h and BSStringT_10d660.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSStringT_10d710.h"

// The engine's owning string: the shared template with the destructor that it does not declare.
class Text610c00 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    Text610c00(const Text610c00& a_other) = default;
    // Gives the block back.
    ~Text610c00()
    {
        if (pString) {
            FreeBlock10d710(pString);
            pString = nullptr;
        }
    }
};
static_assert(sizeof(Text610c00) == 0x10, "Text610c00 size");

// Receives a text and whether the request worked.
using FinishCallback610c00 = std::function<void(const char*, bool)>;

// A request with a text that is reported back when it is over.
class Request610c00
{
public:
    void Function610c00(bool a_success);  // compared: 0x610c00
    void Function610d20();                // callee at 0x610d20; empties the request

    std::uint64_t        unk00;     // 00
    std::uint64_t        unk08;     // 08
    std::uint64_t        unk10;     // 10
    std::uint64_t        unk18;     // 18
    Text610c00           text;      // 20
    FinishCallback610c00 callback;  // 30
    float                unk70;     // 70
};
static_assert(offsetof(Request610c00, text) == 0x20, "Request610c00::text offset");
static_assert(offsetof(Request610c00, callback) == 0x30, "Request610c00::callback offset");
