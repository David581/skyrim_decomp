// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1458620 Function1458620
// Adapted bodies: none
#include "FreeFunction_1458620.h"

// guess: prepares a record that references a constant value table with nine entries, clearing the remaining fields.
Owner1458620* Function1458620(Owner1458620* a_self)
{
    a_self->entry.Setup();
    a_self->unk10 = 0;
    a_self->unk18 = 0;
    a_self->unk20 = 0;
    a_self->unk28 = 0;
    return a_self;
}
