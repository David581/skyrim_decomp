// Source exposure: mixed (the pinned image listing; no Scaleform sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcfd720 GString::Functioncfd720
// Adapted bodies: none
#include "GString_cfd720.h"

void GString::Functioncfd720(const char* a_str)
{
    const char* str = a_str ? a_str : kEmptyCStringcfd720;
    Resize(MeasureString(str, -1));
    CopyString(pData, str, -1);
}
