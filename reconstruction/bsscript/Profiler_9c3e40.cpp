// Source exposure: mixed (the pinned image listing; the sources named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c3e40 SkyrimScript::Profiler::ForgetHandle9c3e40
// CI hash: 0x9c3e40 ?ForgetHandle9c3e40@Profiler@SkyrimScript@@QEAAX_K@Z
// Adapted bodies: none
#include "Profiler_9c3e40.h"

// Deletes the log of the form and forgets it.
void SkyrimScript::Profiler::ForgetHandle9c3e40(std::uint64_t a_form)
{
    // The search works with a copy; the map gets the number itself, which it takes by reference.
    const std::uint64_t form = a_form;
    BSSpinLockGuard     guard(lock);
    const ProfiledForm* entry = forms.table.Find(form);
    if (entry) {
        delete entry->log;
        forms.Remove(a_form);
    }
}
