// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the shape of the class follows unmapped/support/Menu573b00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Menu573b00, Menu573b00::Callee573d40, Menu573b00::Callee572190, a_text, a_arg: GUESS(low) STANDIN; declared again because the merged unmapped/support/Menu573b00.h has no members at 0x48, 0x68 and 0x148
// translator, root, email, unk000, unk008 to unk080, unk158: GUESS(low); email follows from the name of the script member that gets its text
// g_defaultEmailName18eeca0, CopyText573d40, a_target, a_source: GUESS(low)
// BSString, GFxValue, Translator: from skyrim/interface/ModPage5b49f0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/GFxValue_5736c0.h"
#include "skyrim/interface/ModPage5b49f0.h"

extern const char g_defaultEmailName18eeca0[];  // data at 0x18eeca0

// Copies the text of one string into another.
inline void CopyText573d40(BSString& a_target, const BSString& a_source)
{
    a_target.Set(a_source.c_str());
}

// The login menu of the online service. Partial view.
class Menu573b00
{
public:
    virtual void HandleKey(std::uint32_t a_key, std::uint32_t a_arg);  // 00

    void Callee573d40(const char* a_text);  // compared: 0x573d40
    void Callee572190(bool a_arg);          // callee at 0x572190

    std::uint64_t unk008;       // 008
    std::uint64_t unk010;       // 010
    std::uint64_t unk018;       // 018
    std::uint64_t unk020;       // 020
    std::uint64_t unk028;       // 028
    std::uint64_t unk030;       // 030
    std::uint64_t unk038;       // 038
    std::uint64_t unk040;       // 040
    Translator*   translator;   // 048
    std::uint64_t unk050;       // 050
    std::uint64_t unk058;       // 058
    std::uint64_t unk060;       // 060
    GFxValue      root;         // 068
    std::uint8_t  unk080[0xC8]; // 080
    BSString      email;        // 148
    std::uint64_t unk158;       // 158
};
static_assert(offsetof(Menu573b00, translator) == 0x48, "Menu573b00::translator offset");
static_assert(offsetof(Menu573b00, root) == 0x68, "Menu573b00::root offset");
static_assert(offsetof(Menu573b00, email) == 0x148, "Menu573b00::email offset");
