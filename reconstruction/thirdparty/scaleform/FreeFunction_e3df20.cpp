// Source exposure: mixed (CrashLogger PDB names, project units and the pinned image listing). The Fallout 4 sibling citation is a resemblance reported by the origin check only.
// Code origin: revised from Whocares66-Dev's reconstruction in #3200 using the calls in 0xe3ca90 (#5492) and buffer helper at 0xe3df90 (#3946).
// SPDX-License-Identifier: CC0-1.0
// 0xe3df20 Scaleform::Render::Text::Paragraph::CreatePosition
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_a_o2.cpp:52 resembles Paragraph::CreatePosition (not opened while drafting this revision, nothing was adapted from it, CC0-1.0)
// Cookbook: 0xe3df20 5
#include "FreeFunction_e3df20.h"

// The call pair in 0xe3ca90 suggests the format ranges grow with the text.
char16_t* Scaleform::Render::Text::Paragraph::CreatePosition(
    Contexte3df90* allocator, std::size_t index, std::size_t length)
{
    if (!length) {
        return nullptr;
    }
    char16_t* position = Functione3df90(&text, allocator, index, length);
    ExpandRange(&formatRuns, index, length);
    ++modCounter;
    return position;
}
