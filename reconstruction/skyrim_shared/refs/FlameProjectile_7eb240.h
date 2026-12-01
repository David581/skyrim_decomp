// Source exposure: mixed (local target analysis, public declarations and permitted sibling).
// Origin: independently reconstructed from target and sibling hints.
// names: GUESS(low); signatures and type names are hypotheses.
// FlameProjectile::Handle3DLoaded: SIBLING(fo4-private@1b765c70, author-permission); adapted flag update.
// FlameProjectile::Revert: SIBLING(fo4-private@1b765c70, author-permission); adapted state reset.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/FlameProjectile.cpp:107
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/FlameProjectile.cpp:99
// Source exposure: mixed (community headers and pinned-image analysis).
// Drafted by gpt-6.1-sol, Engineer p105 box3. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FlameProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
#pragma once
#include <cstdint>
#include <cstddef>
#include "../forms/TESForm_7eb240.h"
// The following bases and members represent the AE object rather than allocation-size storage.
// NiRefObject, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, NiPoint3, NiTransform, OBJ_REFR, BaseExtraList, ReferenceExtraDataList, TESObjectREFR, Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiRefObject { public: virtual ~NiRefObject(); virtual void DeleteThis(); volatile std::uint32_t refCount; };
class BSHandleRefObject : public NiRefObject { public: ~BSHandleRefObject() override; };
class BSAnimationGraphEvent;
template<class T> class BSTEventSink { public: virtual ~BSTEventSink(); virtual void ProcessEvent(); };
class IAnimationGraphManagerHolder { public: virtual ~IAnimationGraphManagerHolder(); virtual void Unk01(); };
struct NiPoint3 { float x,y,z; };
struct NiTransform { float rotate[3][3]; NiPoint3 translate; float scale; };
struct OBJ_REFR { TESBoundObject* objectReference; NiPoint3 angle,location; };
class BSExtraData;
class BaseExtraList { public: virtual ~BaseExtraList(); BSExtraData* data; void* presence; };
struct ReferenceExtraDataList { BaseExtraList data; std::uint32_t threadID,lock; };
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder {
public:
 virtual ~TESObjectREFR();
 OBJ_REFR data; void* parentCell; void* loadedData; ReferenceExtraDataList extraList;
 std::uint64_t unk90; std::uint16_t refScale; std::int8_t modelState; bool preDestroyed;
};
static_assert(sizeof(TESObjectREFR)==0xA0,"AE reference size");
struct ProjectileImpactList { void* item; void* next; };
struct ProjectileSoundHandle { std::uint32_t soundID; bool assumeSuccess; std::uint8_t state; std::uint16_t unknown6; std::uint32_t unknown8; };
class Projectile : public TESObjectREFR {
public:
 Projectile();
 void LoadGame(BGSLoadFormBuffer*); void SaveGame(BGSSaveFormBuffer*); void Revert(BGSLoadFormBuffer*);
 ProjectileImpactList impacts;
 NiTransform transform; float unkE4; void* shapePhantom; std::uint32_t lockThread,lockCount;
 NiPoint3 velocity,linearVelocity;
 void* light; void* unk118; void* actorCause;
 std::uint32_t shooter,desiredTarget;
 ProjectileSoundHandle sound,countdown;
 std::uint32_t* unk148; void* inventoryEntry; void* explosion; void* spell;
 std::uint32_t castingSource; void* avEffect; void* queuedFiles;
 std::uint64_t unk180,unk188;
 float power,speedMult,range,livingTime,weaponDamage,transparency,explosionTimer;
 std::uint32_t unk1AC; float unk1B0,unk1B4; void* weaponSource; void* ammoSource;
 float distanceMoved; std::uint32_t unk1CC; float scale;
 union {
  std::uint32_t flags;
  struct {
   std::uint32_t flag0 : 1;
   std::uint32_t flag1 : 1;
   std::uint32_t flag2 : 1;
   std::uint32_t flag3 : 1;
   std::uint32_t flag4 : 1;
   std::uint32_t flag5 : 1;
  };
 };
 bool unk1D8,unk1D9;
};
static_assert(sizeof(Projectile)==0x1E0,"AE projectile size");
class FlameProjectile : public Projectile {
public:
 FlameProjectile(); virtual ~FlameProjectile(); virtual std::uint8_t Slot164() const;
 void LoadGame(BGSLoadFormBuffer*); void SaveGame(BGSSaveFormBuffer*);
 void Revert(BGSLoadFormBuffer*); void Handle3DLoaded();
 union { void* runtimeTimers; struct { std::uint32_t expirationTimer,coneAngle; } timers; };
};
static_assert(sizeof(FlameProjectile)==0x1E8,"AE flame projectile size");
void BGSLoadGameBuffer_LoadDataEndian(BGSLoadFormBuffer*,void*,std::uint32_t,std::uint32_t);
void BGSSaveGameBuffer_SaveDataEndian(BGSSaveFormBuffer*,void*,std::uint32_t,std::uint32_t,std::uint32_t);

