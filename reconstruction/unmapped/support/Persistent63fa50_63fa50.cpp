// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x63fa50 Persistent63fa50::Restore
// CI hash: 0x63fa50 ?Restore@Persistent63fa50@@QEAAXPEAUBuffer63fa50@@_N@Z
// Adapted bodies: none.
#include "Persistent63fa50_63fa50.h"

// Restore a persistent enchantment. Reuse the existing form only if its effects still agree.
void Persistent63fa50::Restore(Buffer63fa50* buffer, bool alternate)
{
    unsigned id = 0;
    unsigned count = 0;
    Effects63fa50 effects;
    buffer->ReadID(id);
    buffer->ReadValue(&count, sizeof(count), sizeof(count));
    effects.Read(buffer);

    if (auto* form = Lookup63fa50(id)) {
        if (form->type == 0x15 && form->SameEffects(effects)) {
            saved.Keep(form);
            Store(form, count, alternate);
            return;
        }
        g_changes63fa50->Forget(form);
    }
    g_changes63fa50->ForgetID(id);
    auto* form = Create63fa50(effects, alternate);
    form->SetID(id, true);
    Store(form, count, alternate);
}
