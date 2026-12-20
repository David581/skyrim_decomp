// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9850b0 TitleSequenceMenu::Function9850b0
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "TitleSequenceMenu_9850b0.h"
#include "bscore/AutoMemContext.h"

void TitleSequenceMenu::Function9850b0()
{
    AutoMemContext context(0x46);
    g_uiMessageQueue21a05c0->AddMessage(&g_interfaceStrings21a05c8->menuName, UIMessageType::kShow, nullptr);
}
