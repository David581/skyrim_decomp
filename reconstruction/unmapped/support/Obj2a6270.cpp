// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x29e620 (unmapped/support/Obj29e620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x2a6270 Obj2a6270::~Obj2a6270
// CI hash: 0x2a6270 ??1Obj2a6270@@UEAA@XZ
#include "Obj2a6270.h"

// Runs object cleanup before chaining to the base destructor.
Obj2a6270::~Obj2a6270()
{
    Cleanup();
}
