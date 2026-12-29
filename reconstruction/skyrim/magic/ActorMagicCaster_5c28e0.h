// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing; a sibling location found by the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicCaster, SimpleAnimationGraphManagerHolder, RefAttachTechniqueInput: EXE_RTTI
// ActorMagicCaster::~ActorMagicCaster, ActorMagicCaster::castingArtData, ActorMagicCaster::cloneTask, ActorMagicCaster::actor, ActorMagicCaster::magicNode, ActorMagicCaster::light, ActorMagicCaster::interruptHandler, ActorMagicCaster::loadGameSubBuffer, ActorMagicCaster::castingArt, ActorMagicCaster::weaponEnchantmentController, ActorMagicCaster::costCharged, ActorMagicCaster::castingSource, ActorMagicCaster::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefAttachTechniqueInput::actor, RefAttachTechniqueInput::actorRace, RefAttachTechniqueInput::physicsWorld, RefAttachTechniqueInput::collisionFilter, RefAttachTechniqueInput::nodeName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AttachTechniqueInput, AttachTechniqueInput::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// RefAttachTechniqueInput::unk3C, AttachTechniqueInput::unk08, AttachTechniqueInput::unk10, AttachTechniqueInput::unk18: GUESS(low)
// BGSArtObjectCloneTask, BSLight, BGSLoadGameSubBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSLoadGameSubBuffer::Clear, FreeBlock, ActorMagicCaster::Function5c0a40, CasterNumbers20b4880, g_casterNumbers20b4880, RemoveCasterNumber5c3020, g_actor31df300: GUESS(low)
// BGSLoadGameSubBuffer::buffer, Actor::IsPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster: from MagicCaster_5d0240.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 (similar body: FreeBlock, found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/magic/MagicCaster_5d0240.h"

class Actor;
class BGSArtObject;
class NiNode;
class ReferenceEffectController;
struct BSAnimationGraphEvent;
class bhkWorld;
class TESRace;

extern Actor* g_actor31df300;  // data at 0x31df300, the player's actor

// Only the identity test of the actor is used here.
class Actor
{
public:
    bool IsPlayer() const { return this == g_actor31df300; }
};

// The casting sources of the player that have a casting effect running.
struct CasterNumbers20b4880;
extern CasterNumbers20b4880 g_casterNumbers20b4880;
void RemoveCasterNumber5c3020(CasterNumbers20b4880& a_numbers, std::uint32_t a_number);  // callee at 0x5c3020

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // callee at 0x556240

    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "graph holder base size");

class AttachTechniqueInput
{
public:
    virtual ~AttachTechniqueInput();  // callee at 0xfe0170
    virtual void Clear();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class RefAttachTechniqueInput : public AttachTechniqueInput
{
public:
    Actor*        actor;            // 20
    TESRace*      actorRace;        // 28
    bhkWorld*     physicsWorld;     // 30
    std::uint32_t collisionFilter;  // 38
    std::uint32_t unk3C;            // 3C
    BSFixedString nodeName;         // 40
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");

// Shared objects released through their reference counts.
class BGSArtObjectCloneTask : public CountedObject
{
};

class BSLight : public NiRefObject
{
};

// Returns a block to the memory manager.
// noexcept: the exception data of the target has a terminate state around this call
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// The bytes a loaded save holds for the caster until the load is finished.
struct BGSLoadGameSubBuffer
{
    void Clear()
    {
        FreeBlock(buffer);
        buffer = nullptr;
    }

    char* buffer;  // 00
};

class ActorMagicCaster :
    public MagicCaster,                         // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    ~ActorMagicCaster() override;  // compared: 0x5bf230, and 0x5c28e0 (scalar deleting destructor)

    void Function5c0a40(bool a_arg);  // callee at 0x5c0a40

    RefAttachTechniqueInput                castingArtData;               // 68
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;                    // B0
    Actor*                                 actor;                        // B8
    NiNode*                                magicNode;                    // C0
    NiPointer<BSLight>                     light;                        // C8
    void*                                  interruptHandler;             // D0
    BGSLoadGameSubBuffer                   loadGameSubBuffer;            // D8
    BGSArtObject*                          castingArt;                   // E0
    ReferenceEffectController*             weaponEnchantmentController;  // E8
    float                                  costCharged;                  // F0
    std::uint32_t                          castingSource;                // F4
    std::uint32_t                          flags;                        // F8
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "castingArtData offset");
static_assert(offsetof(ActorMagicCaster, cloneTask) == 0xB0, "cloneTask offset");
static_assert(offsetof(ActorMagicCaster, loadGameSubBuffer) == 0xD8, "loadGameSubBuffer offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "castingSource offset");
