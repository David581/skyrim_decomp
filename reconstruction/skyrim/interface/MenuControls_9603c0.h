// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, ProcessCharInputEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// CharEvent, keycode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk10, CharInputTarget, DispatchCharInput, g_charInputTarget, g_activeTag, MenuControlsTagScope, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CharEvent {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t keycode;
};

static_assert(offsetof(CharEvent, keycode) == 0x18, "CharEvent::keycode offset must be 0x18");

struct CharInputTarget {
    void DispatchCharInput(std::uint32_t a_keycode, std::uint32_t a_flags);
};

extern CharInputTarget* g_charInputTarget;
extern __declspec(thread) std::uint32_t g_activeTag;

class MenuControlsTagScope {
public:
    explicit MenuControlsTagScope(std::uint32_t a_value) {
        saved = g_activeTag;
        g_activeTag = a_value;
    }
    ~MenuControlsTagScope() { g_activeTag = saved; }

private:
    std::uint32_t saved;
};

class MenuControls {
public:
    void ProcessCharInputEvent(const CharEvent* a_event);
};
