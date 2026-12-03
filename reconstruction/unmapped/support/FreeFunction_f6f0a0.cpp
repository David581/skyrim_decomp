// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0xf6fd10 (unmapped/support/FreeFunction_f6fd10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf6f0a0 Functionf6f0a0
// CI hash: 0xf6f0a0 ?Functionf6f0a0@@YAXPEAXPEAUEntry_f6f0a0@@@Z
#include "FreeFunction_f6f0a0.h"

// Calls HelperA_f6f0a0 on (target, entry), then HelperB_f6f0a0 on (&entry->field04, target).
void Functionf6f0a0(void* target, Entry_f6f0a0* entry)
{
    HelperA_f6f0a0(target, entry);
    HelperB_f6f0a0(&entry->field04, target);
}
