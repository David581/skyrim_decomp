// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleOpenHandler, ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// ButtonEvent, value, heldDownSecs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, unk18, unk20: GUESS(low); leading fields of the event, named by offset
// Function90a820: GUESS(low); helper called on this, named by its address
#pragma once

#include <cstddef>
#include <cstdint>

struct ButtonEvent
{
    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    float         value;        // 28
    float         heldDownSecs; // 2C
};
static_assert(offsetof(ButtonEvent, value) == 0x28, "ButtonEvent::value offset");
static_assert(offsetof(ButtonEvent, heldDownSecs) == 0x2C, "ButtonEvent::heldDownSecs offset");

class ConsoleOpenHandler
{
public:
    bool ProcessButton(ButtonEvent* a_event);

    void Function90a820();
};
