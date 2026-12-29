// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x156c7a0 NiString::MakeReversed
// CI hash: 0x156c7a0 ?MakeReversed@NiString@@QEAAXXZ
// Adapted bodies: none here; NiString_156cd80.h names those of the inline functions
#include "NiString_156c7a0.h"

// Swaps the characters from both ends towards the middle.
void NiString::MakeReversed()
{
    if (static_cast<std::uint32_t>(Length()) < 2) {
        return;
    }
    CopyOnWrite();
    std::uint32_t last = static_cast<std::uint32_t>(Length()) - 1;
    std::uint32_t first = 0;
    while (first < last) {
        const char swapped = m_kHandle[first];
        m_kHandle[first] = m_kHandle[last];
        m_kHandle[last] = swapped;
        ++first;
        --last;
    }
}
