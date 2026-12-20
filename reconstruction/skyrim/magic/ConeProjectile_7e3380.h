// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, Projectile, ConeProjectile, BSAnimationGraphEvent: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ConeProjectile::unk40, ConeProjectile::unk200, ConeProjectile::unk208, TESObjectREFR::unk08, BSHandleRefObject::unk08: GUESS(low); offsets from the image, purposes unknown
// TESObjectREFR::Predestroy: CRASHLOGGER_PDB(59818@2026.10.24); name of the callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

struct BSAnimationGraphEvent;

template <class>
class BSTEventSink;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR() = default;
    void Predestroy();  // callee at 0x2dd930

    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject() = default;

    std::uint8_t unk08[0x8];  // 08
};

template <>
class BSTEventSink<BSAnimationGraphEvent>
{
public:
    virtual ~BSTEventSink() = default;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // not called here; Projectile destroys its own bases
};

class Projectile : public TESObjectREFR, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual ~Projectile();  // callee at 0x7f8e30
};

class ConeProjectile : public Projectile
{
public:
    virtual ~ConeProjectile();

    std::uint8_t unk40[0x1c0];  // 40
    NiPointer<NiRefObject> unk200;  // 200
    BSTArray<void*> unk208;  // 208
};
static_assert(sizeof(ConeProjectile) == 0x220, "the size the deleting destructor frees");
