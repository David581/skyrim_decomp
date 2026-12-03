// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaaa490 hkSimpleLocalFrame::Functionaaa490
// Adapted bodies: none
#include "hkSimpleLocalFrame_aaa490.h"

const char* hkSimpleLocalFrame::Functionaaa490() const
{
    return reinterpret_cast<const char*>(name.stringAndFlag & ~static_cast<std::uintptr_t>(1));
}
