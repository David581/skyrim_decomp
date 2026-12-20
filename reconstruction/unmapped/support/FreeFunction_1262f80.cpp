// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1262f80 Function1262f80
// Adapted bodies: none
#include "FreeFunction_1262f80.h"

// guess: clears metadata fields, initializes the handle from src, and returns self.
StringHandle* Function1262f80(StringHandle* self, const SourceRef1262f80* src)
{
    const void* value = src->value;
    self->unk08 = 0;
    self->unk10 = 0;
    InitStringHandle1262f80(self, value);
    return self;
}
