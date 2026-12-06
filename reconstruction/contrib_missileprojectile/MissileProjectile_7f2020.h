// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MissileProjectile, Projectile, TESObjectREFR, TESForm, BaseFormComponent, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder: EXE_RTTI
// MissileProjectile::MissileProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::formType, BSTEventSink, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MissileProjectile::impactResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; this build reads it at 0x1e0
// TESForm::unk08, BSHandleRefObject::unk08, Projectile::unk40, MissileProjectile::flag1e4: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSAnimationGraphEvent;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[5];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint8_t unk08[8];
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    std::uint8_t unk40[0x58];
};

class Projectile : public TESObjectREFR
{
public:
    Projectile();

    std::uint8_t unk98[0x148];
};

class MissileProjectile : public Projectile
{
public:
    MissileProjectile();  // compared: 0x7f2020

    // 0x1e0
    std::int32_t impactResult;
    // 0x1e4
    bool flag1e4;
};
static_assert(offsetof(MissileProjectile, impactResult) == 0x1E0, "impactResult offset");
