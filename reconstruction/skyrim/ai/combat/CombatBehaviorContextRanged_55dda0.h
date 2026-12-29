// Source exposure: mixed (2013 map symbol names; community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, used as in its unit CombatBehaviorTree_874360
// Adapted bodies: none
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextRanged, CombatBehaviorContextRanged::CheckAim, CombatAimController::CheckAim: SYMBOLS(tesv-2013-map); that this address is CheckAim is a guess: it follows LowerBow and CheckRange as in the map
// CombatAimController_55dda0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); there CombatAimController. The merged headers of that class stop before the slot called here and declare a second CombatController
// CombatAimController_55dda0::DeleteThis: GUESS(low); named as in NiRefObject of CommonLibSSE-NG, the base of that class
// CombatAimController_55dda0::Slot02 to Slot06, aimController, g_firingArc_20a1be8, a_angle: GUESS(low)
#pragma once

#include "skyrim/ai/combat/CombatBehaviorController_86ec30.h"

// Turns a fighter towards what it aims at. Only the slots up to the one called are declared.
class CombatAimController_55dda0
{
public:
    virtual ~CombatAimController_55dda0();   // 00
    virtual void DeleteThis();               // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Slot04();                   // 04
    virtual void Slot05();                   // 05
    virtual void Slot06();                   // 06
    virtual bool CheckAim(float a_angle);    // 07
};

extern float g_firingArc_20a1be8;  // the value of a combat setting: the arc, in degrees, in which a projectile is fired

// What the ranged combat behaviour keeps while it runs.
class CombatBehaviorContextRanged
{
public:
    bool CheckAim() const;  // compared: 0x55dda0

    CombatAimController_55dda0* aimController;  // 00
};
