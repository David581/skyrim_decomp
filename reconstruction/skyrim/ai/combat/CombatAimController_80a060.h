// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatObject, CombatAimControllerBase, CombatAimController: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatAimController::unk10, CombatAimController::unk28, CombatAimController::unk30, CombatObject::unk08, Object28::Function5628c0: GUESS(low); offsets from the image, purposes unknown
// Object28: GUESS(low) STANDIN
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

    std::uint8_t unk08[0x8];  // 08
};

class CombatAimControllerBase : public CombatObject
{
public:
    virtual ~CombatAimControllerBase() {}
};

class CombatAimController : public CombatAimControllerBase
{
public:
    virtual ~CombatAimController();

    std::uint8_t unk10[0x18];  // 10
    Object28* unk28;  // 28
    std::uint8_t unk30[0x18];  // 30
};
static_assert(sizeof(CombatAimController) == 0x48, "the size its deleting destructor passes to the delete");
