// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x151dba0 BSGrassShaderProperty::Function151dba0
// Adapted bodies: none
#include "BSGrassShaderProperty_151dba0.h"

GrassPassSet* BSGrassShaderProperty::Function151dba0(void* a_context)
{
    if (!passSet) {
        passSet = g_passBuilder->BuildPassSet(this, a_context, 0x5C00005C, false, nullptr);
    }
    return passSet;
}
