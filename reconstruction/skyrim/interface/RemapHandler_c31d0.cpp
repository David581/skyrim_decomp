// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing. Changed after the first version: the value member has a class of its own with a constant constructor, because the shared GFxValue got other constructors and the unit no longer compiled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xc31d0 JournalInputMapping::g_remapHandler20bc728 (initialiser)
// CI hash: 0xc31d0 ??__Eg_remapHandler20bc728@JournalInputMapping@@YAXXZ
// Adapted bodies: none.
#include "RemapHandler_c31d0.h"

namespace JournalInputMapping
{
    // The one handler. It is constant-initialised, so start-up only registers its destruction.
    RemapHandler g_remapHandler20bc728;
}
