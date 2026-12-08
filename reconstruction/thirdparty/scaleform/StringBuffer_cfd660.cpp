// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcfd660 StringBuffer::Functioncfd660
// Adapted bodies: none
#include "StringBuffer_cfd660.h"

#include <cstring>

void StringBuffer::Functioncfd660(const TaggedString660& a_other)
{
    Resize(a_other.GetBlock()->length);
    std::memcpy(data, a_other.GetBlock()->text, a_other.GetBlock()->length);
}
