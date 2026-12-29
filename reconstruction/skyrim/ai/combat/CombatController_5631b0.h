// Source exposure: mixed (the pinned image listing; the declarations of CombatController.h, labelled there: the image's run-time type information, community declarations, CrashLogger PDB names and layouts and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, with the declarations of CombatController.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatArea: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the slot that is used here is named
// CheckPath, Slot01 to Slot06, Function869540, a_actor, a_from, a_to, a_speed, a_radius: GUESS(low)
#pragma once

#include "CombatController.h"

// The area an actor is kept in while it fights.
class CombatArea
{
public:
    virtual ~CombatArea();   // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Slot06();   // 06
    virtual bool CheckPath(const NiPoint3& a_from, const NiPoint3& a_to) const;  // 07
};

// Whether the actor can go straight from one point to another.
bool Function869540(Actor* a_actor, const NiPoint3& a_from, const NiPoint3& a_to, float a_speed, float a_radius);  // callee at 0x869540
