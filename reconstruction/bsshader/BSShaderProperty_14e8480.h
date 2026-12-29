// Source exposure: mixed (CrashLogger PDB names; Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSShaderProperty::ProcessFadingLODFeature and the Min and Max helpers it uses, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:696 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:696
// BSShaderProperty: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessFadingLODFeature, afCurrentLod, afPreviousLOD, afFadeStart, afFadeEnd, afFadeAmount, aiLastRenderPassState, Min, Max: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_left, a_right, kNoRenderPassState: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

template <class T>
inline T Max(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

template <class T>
inline T Min(T a_left, T a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Only the fading test is declared; the merged declarations of this class do not have it.
class BSShaderProperty
{
public:
    static constexpr int kNoRenderPassState = 0x7FFFFFFF;

    // Works out how far a feature has faded at a detail level; false once it is past the end of the fade.
    static bool ProcessFadingLODFeature(float afCurrentLod, float afPreviousLOD, float afFadeStart, float afFadeEnd, float& afFadeAmount, int& aiLastRenderPassState);  // compared: 0x14e8480
};
