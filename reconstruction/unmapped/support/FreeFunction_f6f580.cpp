// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0xf6fd10 (unmapped/support/FreeFunction_f6fd10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xf6f580 Functionf6f580
// CI hash: 0xf6f580 ?Functionf6f580@@YAXPEAXPEAUEntry_f6f580@@@Z
#include "FreeFunction_f6f580.h"

// Calls HelperA_f6f580 on (target, entry), then HelperB_f6f580 on (&entry->field04, target).
void Functionf6f580(void* target, Entry_f6f580* entry)
{
    HelperA_f6f580(target, entry);
    HelperB_f6f580(&entry->field04, target);
}
