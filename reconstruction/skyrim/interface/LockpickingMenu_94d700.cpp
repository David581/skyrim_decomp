// Source exposure: mixed (class names from the image's run-time type information; community declarations; CrashLogger PDB names; a sibling name taken from a merged unit; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part; ProcessThumbstick follows the sibling function cited below, fitted to the pinned image listing; the partial views follow the merged units LockpickingMenu_94d7d0.h and LockpickingMenu_94d840.h, which handle the mouse and button events of the same menu.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_c_o2.cpp:336 (CC0-1.0; read while drafting)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94d700 LockpickingMenu_94d700::ProcessThumbstick
// CI hash: 0x94d700 ?ProcessThumbstick@LockpickingMenu_94d700@@UEAA_NPEAVThumbstickEvent_94d700@@@Z
// handled, x: GUESS(low)
// Adapted bodies: LockpickingMenu_94d700::ProcessThumbstick from the sibling source above; the members it sets, the names and the result come from the pinned image listing
#include "LockpickingMenu_94d700.h"

// Turns the pick by the cube of the sideways stick position while unk11E is off, or passes the position of the other
// stick event on. Tells whether it used the event.
bool LockpickingMenu_94d700::ProcessThumbstick(ThumbstickEvent_94d700* a_event)
{
    bool handled = false;
    if (!unk11E && a_event->QUserEvent() == g_lockpickEventA3258008) {
        const float x = a_event->xValue;
        RotateLockpick(x * x * x * g_thumbstickSpeed20baf80 * g_frameTime327560c);
        unk0F8 = pickAngle;
        pickBreakSeconds = 0.0f;
        unkF6 = true;
        handled = true;
    } else if (a_event->QUserEvent() == g_lockpickEventB3258010) {
        Function9502f0(a_event->xValue);
        handled = true;
    }
    return handled;
}
