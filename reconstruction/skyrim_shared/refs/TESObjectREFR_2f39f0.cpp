// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2f39f0 TESObjectREFR::Func150_140299370
// Adapted bodies: none
#include "TESObjectREFR_2f39f0.h"

void TESObjectREFR::Func150_140299370()
{
    RefrAttachHelper* helper = LookupAttachHelper163c20(&unk70);
    if (helper) {
        ApplyAttach239e60(helper, this, g_refrAttachArg3230778, 0, false, true, false);
    }
    if (FindFinishTarget300360(this)) {
        FinishAttach300500(this);
    }
}
