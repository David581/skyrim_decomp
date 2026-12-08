// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa02200 papyrus::Actor::SetAlpha
// CI hash: 0xa02200 ?SetAlpha@Actor@papyrus@@SAXPEAVVM@@IPEAV1@M_N@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0xa02200 48
// Adapted bodies: none
#include "Actor_a02200.h"

void papyrus::Actor::SetAlpha(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, float a_alpha, bool a_fade)
{
    AIProcess* process = a_self->currentProcess;
    if (process) {
        float alpha = a_alpha > 0.0f ? a_alpha : 0.0f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        // a non-fading request is offset by a fixed global step
        if (!a_fade) {
            alpha += g_noFadeAlphaOffseta02200;
        }
        process->Function7260d0(alpha);
        a_self->Unk_E0();
    } else {
        WritePapyrusLog(a_self, g_msga02200, a_vm, a_stackId, 2);
    }
}
