// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2.cpp:340
// The adapted body of BGSProcedurePatrol::StartTravelToRefLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_player3230778, g_form31df270, fIdleMarkerAngleTolerance, fHeadingMarkerAngleTolerance: GUESS(low); the settings by the name each holds in the image
// Every other name comes from an included header and is labelled there.
#pragma once

#include "bsmain/SettingT.h"
#include "skyrim/ai/BGSProcedurePatrol_47a880.h"

class GameSettingCollection;

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
extern TESBoundObject*  g_form31df270;    // data at 0x31df270

extern SettingT<GameSettingCollection> fIdleMarkerAngleTolerance;     // data at 0x20a0e60
extern SettingT<GameSettingCollection> fHeadingMarkerAngleTolerance;  // data at 0x20a0e48
