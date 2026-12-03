// Source exposure: binary-analysis
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0x4b4b70 FormFactory4b4b70::~FormFactory4b4b70
// CI hash: 0x4b4b70 ??_GFormFactory4b4b70@@UEAAPEAXI@Z
#include "FormFactory4b4b70_4b4b70.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
FormFactory4b4b70::FormFactory4b4b70()
{
}

// Parameter count or return type differs from the CrashLogger prototype: the signature here is
// inferred from the body and is a guess.
FormFactory4b4b70::~FormFactory4b4b70()
{
    UnregisterFormFactory(0x6);
}
