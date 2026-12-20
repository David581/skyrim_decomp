// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatObject, CombatAimControllerBase, CombatAimController, CombatTrackTargetAimController, CombatMeleeAimController: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatAimController::unk08, CombatAimController::unk28, CombatMeleeAimController::unk30: GUESS(low); offsets from the image, purposes unknown
// Object28: GUESS(low) STANDIN
// Object28::Function5628c0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

class Object28
{
public:
    void Function5628c0(void*);  // callee at 0x5628c0
};

class CombatObject
{
public:
    virtual ~CombatObject();  // callee at 0x854f30
};

class CombatAimControllerBase : public CombatObject
{
public:
    virtual ~CombatAimControllerBase() {}
};

class CombatAimController : public CombatAimControllerBase
{
public:
    virtual ~CombatAimController()
    {
        if (unk28) {
            unk28->Function5628c0(this);
        }
    }

    std::uint8_t unk08[0x20];  // 08
    Object28* unk28;  // 28
};

class CombatTrackTargetAimController : public CombatAimController
{
public:
    virtual ~CombatTrackTargetAimController() = default;
};

class CombatMeleeAimController : public CombatTrackTargetAimController
{
public:
    CombatMeleeAimController();
    virtual ~CombatMeleeAimController() = default;

    std::uint8_t unk30[0x28];  // 30
};
static_assert(sizeof(CombatMeleeAimController) == 0x58, "the size the deleting destructor frees");
