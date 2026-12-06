// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x217d30 BipedAnim::~BipedAnim
// Adapted bodies: none
// Resembles powerof3/CommonLibSSE@654e55f src/RE/B/BipedAnim.cpp:7 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#include "BipedAnim_217d30.h"

BipedAnim::~BipedAnim()
{
    RemoveAllParts();
}
