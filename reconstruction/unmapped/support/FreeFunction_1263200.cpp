// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1262f80 (unmapped/support/FreeFunction_1262f80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1263200 Function1263200
#include "FreeFunction_1263200.h"

// guess: clears metadata fields, initializes the handle from src, and returns self.
StringHandle* Function1263200(StringHandle* self, const SourceRef1263200* src)
{
    const void* value = src->value;
    self->unk08 = 0;
    self->unk10 = 0;
    InitStringHandle1263200(self, value);
    return self;
}
