// Source exposure: binary-analysis
// Code origin: original; written from the pinned image listing Stamped as a twin of matched 0x29e620 (unmapped/support/Obj29e620): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x10ac510 Obj10ac510::~Obj10ac510
#include "Obj10ac510.h"

// Runs object cleanup before chaining to the base destructor.
Obj10ac510::~Obj10ac510()
{
    Cleanup();
}
