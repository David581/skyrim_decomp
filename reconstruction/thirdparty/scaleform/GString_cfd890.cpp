// Source exposure: mixed (the pinned image listing; no Scaleform sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcfd890 GString::Functioncfd890
// Adapted bodies: none
#include "GString_cfd890.h"

GString GString::Functioncfd890(const char* a_str) const
{
    GString result(*this);
    result.AppendString(a_str ? a_str : kEmptyCStringcfd890, -1);
    return result;
}
