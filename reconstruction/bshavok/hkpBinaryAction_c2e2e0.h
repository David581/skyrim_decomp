// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; through hkReferencedObject_aa26b0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the base view comes from reconstruction/bshavok/hkpUnaryAction_b500c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBinaryAction_c2e2e0: EXE_RTTI; the class is hkpBinaryAction
// hkpBinaryAction_c2e2e0::hkpBinaryAction_c2e2e0: CRASHLOGGER_PDB(59818@2026.10.24)
// entityA, entityB, Functionc2e560, a_entityA, a_entityB, a_userData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpUnaryAction_b500c0.h"

// The merged hkpBinaryAction has no constructor.
class hkpBinaryAction_c2e2e0 : public hkpAction_b500c0
{
public:
    hkpBinaryAction_c2e2e0(hkpEntity_b500c0* a_entityA, hkpEntity_b500c0* a_entityB, std::uint64_t a_userData);  // compared: 0xc2e2e0

    void Functionc2e560();  // callee at 0xc2e560, takes a reference on both bodies

    hkpEntity_b500c0* entityA;  // 30
    hkpEntity_b500c0* entityB;  // 38
};
static_assert(sizeof(hkpBinaryAction_c2e2e0) == 0x40, "the size the deleting destructor passes to the delete");
