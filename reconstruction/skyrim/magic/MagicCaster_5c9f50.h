// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster: EXE_RTTI
// MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::sounds, MagicCaster::desiredTarget, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::magnitudeOverride, MagicCaster::nextTargetUpdate, MagicCaster::projectileTimer, MagicCaster::SetCurrentSpell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::size, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem, TESObjectREFR, Actor, NiNode, MagicSystem, CannotCastReason: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SoundArray, Allocate, Reallocate, ResetEntries, Reserve, Resize, kCasterSoundCount, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_first: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class NiNode;
class TESObjectREFR;

namespace MagicSystem
{
    enum class CannotCastReason : std::uint32_t;
}

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);  // callee at 0xce0d50

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

struct BSSoundHandle
{
    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The sounds a caster keeps playing.
class SoundArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void ResetEntries(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x5d0370

    // Makes room for a_count elements.
    bool Reserve(std::uint32_t a_count)
    {
        return capacity == 0 ? Allocate(a_count, sizeof(BSSoundHandle)) : Reallocate(a_count, size, 0, 0, sizeof(BSSoundHandle));
    }

    // Changes the number of elements; new ones are reset.
    void Resize(std::uint32_t a_count)
    {
        if (size != a_count) {
            if (capacity < a_count) {
                if (!Reserve(a_count)) {
                    return;
                }
                ResetEntries(size, a_count - size);
            } else if (size <= a_count) {
                ResetEntries(size, a_count - size);
            }
        }
        size = a_count;
    }
};
static_assert(sizeof(SoundArray) == 0x18, "SoundArray size");

const std::uint32_t kCasterSoundCount = 5;

class MagicCaster
{
public:
    MagicCaster();  // compared: 0x5c9f50
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10

    // Changes the spell the caster has ready.
    void SetCurrentSpell(MagicItem* a_spell) { SetCurrentSpellImpl(a_spell); }

    SoundArray sounds;             // 08
    std::uint32_t     desiredTarget;      // 20
    MagicItem*        currentSpell;       // 28
    std::uint32_t     state;              // 30
    float             castingTimer;       // 34
    float             currentSpellCost;   // 38
    float             magnitudeOverride;  // 3C
    float             nextTargetUpdate;   // 40
    float             projectileTimer;    // 44
};
static_assert(offsetof(MagicCaster, currentSpellCost) == 0x38, "MagicCaster::currentSpellCost offset");
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");
