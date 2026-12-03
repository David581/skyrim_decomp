// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xaaa490 (bshavok/hkSimpleLocalFrame_aaa490): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// 0xba6be0 Ownerba6be0::Functionba6be0
#include "Ownerba6be0.h"

// guess: same compiled code as matched 0xaaa490 apart from relocated fields; its role here is not established.
const char* Ownerba6be0::Functionba6be0() const
{
    return reinterpret_cast<const char*>(name.stringAndFlag & ~static_cast<std::uintptr_t>(1));
}
