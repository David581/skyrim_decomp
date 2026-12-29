// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol layout hint; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabaa80 hkBsdSocket_abaa80::hkBsdSocket_abaa80
// CI hash: 0xabaa80 ??0hkBsdSocket_abaa80@@QEAA@_K@Z
// Adapted bodies: none
#include "hkBsdSocket_abaa80.h"

#include "../unmapped/support/FreeFunction_abb1f0.h"

// Wraps a socket that is already open, or opens a new one when the caller has none.
hkBsdSocket_abaa80::hkBsdSocket_abaa80(std::uint64_t a_socket) :
    m_socket(a_socket)
{
    if (a_socket == kNoSocket) {
        // The merged function sees this object through a partial view of its own.
        Functionabb1f0(reinterpret_cast<Functionabb1f0Obj*>(this));
    }
}
