// Source exposure: mixed (the pinned image listing; unmapped/support/Objb5e940.h, unmapped/support/hkbWorld_ad98a0.h, unmapped/support/bshavok/hkpEntity_b4af40.h and unmapped/support/bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Calleeb822b0: GUESS(low); the name main declares it under in unmapped/support/Objb5e940.h
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkSmallArray, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpConstraintListener: from bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// constraintRemovedCallback, m_listeners: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintInstance_b822b0, hkpConstraintListener_b822b0, Unk_01, unk00, a_instance, g_timerNameb822b0_19f5798: GUESS(low) STANDIN; partial views, only what the code uses is declared; the timer name is in the image and not yet defined in this repository
// i, j: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objb5e940.h"
#include "hkbWorld_ad98a0.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

class hkpConstraintInstance_b822b0;

// guess: the listener with the slots up to the one called here, which main's class lacks.
class hkpConstraintListener_b822b0 : public hkpConstraintListener
{
public:
    // Not reconstructed here; guess: the slot for an added constraint.
    virtual void Unk_01();  // 01
    // Not reconstructed here; guess: tells the listener that the constraint was removed.
    virtual void constraintRemovedCallback(hkpConstraintInstance_b822b0* a_instance);  // 02
};

// guess: partial view of the constraint; its list of listeners.
class hkpConstraintInstance_b822b0
{
public:
    std::uint8_t                                unk00[0x40];  // 00
    hkSmallArray<hkpConstraintListener_b822b0*> m_listeners;  // 40
};
static_assert(offsetof(hkpConstraintInstance_b822b0, m_listeners) == 0x40, "m_listeners offset");

// guess: the name the listener calls are timed under.
extern const char g_timerNameb822b0_19f5798[];

// guess: tells the constraint's listeners that it was removed, then drops the empty entries; main declares the same function in Objb5e940.h.
void Calleeb822b0(std::uint64_t a_instance);
