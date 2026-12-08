// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, Actor, ActiveEffect, ForEachActiveEffectVisitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MagicTarget::ForEachActiveEffect: SYMBOLS(tesv-2013-map)
// MagicTarget::VisitEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); corresponding name.
// ActiveEffect::usUniqueID, ActiveEffectReferenceEffectController, BSSoundHandle, BSPointerHandle, BSUntypedPointerHandle: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::GetBaseObject, ActiveEffect::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBaseObject returns const TESForm* in this draft, whereas NG returns const EffectSetting* for the const overload.
// ActiveEffect::hitEffectController, ::persistentSound, ::caster, ::sourceNode, ::spell, ::effect, ::target, ::source, ::hitEffects: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::displacementSpell, ::elapsedSeconds, ::duration, ::magnitude, ::flags, ::conditionStatus, ::castingSource: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, NiNode, NiPoint3, MagicItem, ReferenceEffect, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffectReferenceEffectController::effect, ::target, ::windPoint: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::soundID, ::assumeSuccess, ::state: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::ConditionStatus, MagicSystem::CastingSource, BSSoundHandle::AssumedState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enum names only, declared at global scope in this snapshot.
// BSUntypedPointerHandle::_handle, BSPointerHandle::_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicTarget and Actor have partial virtual slot lists. Only their destructors are declared.
// The Actor bases after MagicTarget are not modelled.
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "InventoryChanges.h"
#include "NiPointer.h"

class ActiveEffect;
class NiNode;
class MagicItem;
class ReferenceEffect;
struct Effect;
class Actor;

template <std::uint32_t FreeListBits = 21, std::uint32_t AgeShift = 5>
class BSUntypedPointerHandle
{
    std::uint32_t _handle;
};

template <class T, class Handle = BSUntypedPointerHandle<>>
class BSPointerHandle
{
    Handle _handle;
};

enum class ConditionStatus : int;
enum class CastingSource : int;
enum class AssumedState : int;

class MagicTarget
{
public:
    class ForEachActiveEffectVisitor
    {
    public:
        virtual ~ForEachActiveEffectVisitor() = default;
        virtual BSContainer::ForEachResult operator()(ActiveEffect* effect) = 0;
    };

    virtual ~MagicTarget();
    void ForEachActiveEffect(ForEachActiveEffectVisitor& visitor);
};

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    ~Actor() override;
};

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();
};

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    ActiveEffect* effect;
    BSPointerHandle<TESObjectREFR> target;
    NiPoint3 windPoint;
};

struct BSSoundHandle
{
    std::uint32_t soundID;
    bool assumeSuccess;
    AssumedState state;
};

class ActiveEffect
{
public:
    static constexpr VMTypeID VMTYPEID = 142;

    virtual ~ActiveEffect();
    const TESForm* GetBaseObject() const;

    ActiveEffectReferenceEffectController hitEffectController;
    BSSoundHandle persistentSound;
    BSPointerHandle<Actor> caster;
    NiPointer<NiNode> sourceNode;
    MagicItem* spell;
    Effect* effect;
    MagicTarget* target;
    TESBoundObject* source;
    BSSimpleList<ReferenceEffect>* hitEffects;
    MagicItem* displacementSpell;
    float elapsedSeconds;
    float duration;
    float magnitude;
    std::uint32_t flags;
    ConditionStatus conditionStatus;
    std::uint16_t usUniqueID;
    CastingSource castingSource;
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
