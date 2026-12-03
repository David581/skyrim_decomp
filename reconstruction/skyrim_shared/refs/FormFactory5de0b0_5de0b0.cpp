// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x5de0b0 FormFactory5de0b0::~FormFactory5de0b0
// CI hash: 0x5de0b0 ??_GFormFactory5de0b0@@UEAAPEAXI@Z
#include "FormFactory5de0b0_5de0b0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
FormFactory5de0b0::FormFactory5de0b0()
{
}

// Parameter count or return type differs from the CrashLogger prototype: the signature here is
// inferred from the body and is a guess.
FormFactory5de0b0::~FormFactory5de0b0()
{
    UnregisterFormFactory(0xa);
}
