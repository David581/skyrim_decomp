// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x762730 Function762730
// CI hash: 0x762730 ?Function762730@@YA_NI@Z
// Adapted bodies: none.
#include "FreeFunction_762730.h"

namespace
{
    // Finds the binding for an input code; other codes have the default one.
    inline const Binding762730* BindingFor762730(unsigned a_code)
    {
        switch (a_code) {
        case 0x105:
            return &g_bindings762730->first;
        case 0x106:
            return &g_bindings762730->second;
        case 0x107:
            return &g_bindings762730->third;
        default:
            return Default762730();
        }
    }
}

// Query the binding for one of the three supported input codes.
bool Function762730(unsigned code)
{
    if (code < 0x105 || code > 0x107)
        return false;
    return Query762730(g_manager762730, BindingFor762730(code));
}
