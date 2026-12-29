// Source exposure: mixed (community declarations; 2013 map symbol names; CrashLogger PDB names; the image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicCaster, IAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder, ActorMagicCaster::loadGameSubBuffer, BGSLoadGameSubBuffer, BGSLoadGameSubBuffer::buffer, BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion, BGSLoadFormBuffer, BGSLoadFormData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster::ModifyInitialAnimationState, IAnimationGraphManagerHolder::ModifyInitialAnimationState, IAnimationGraphManagerHolder::LoadAnimationGraphManager, IAnimationStreamRead, BGSLoadGameSubBuffer::DeleteBuffer: SYMBOLS(tesv-2013-map)
// AnimationStreamLoadGame: EXE_RTTI
// AnimationStreamLoadGame::AnimationStreamLoadGame: SYMBOLS(tesv-2013-map)
// BGSLoadGameSubBuffer::FillLoadFormBuffer: GUESS(low); the callee sets up the given buffer from the stored one. The 2013 map has CreateLoadFormBuffer, which returns a new buffer
// IAnimationGraphManagerHolder::Slot01 to Slot0B, IAnimationStreamRead::Slot01, AnimationStreamLoadGame::loadBuffer, ActorMagicCaster::unk60, ActorMagicCaster::unkE0: GUESS(low)
// MagicItem, BGSLoadGameBuffer::buffer, BGSLoadGameBuffer::bufferPosition, BGSLoadFormData::formID, BGSLoadFormData::size, BGSLoadFormData::uncompressedSize, BGSLoadFormData::form, BGSLoadFormData::changeFlags, BGSLoadFormData::oldChangeFlags, BGSLoadFormData::flags, BGSLoadFormData::version, MagicCaster::desiredTarget, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::magnitudeOverride, MagicCaster::nextTargetUpdate, MagicCaster::projectileTimer, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask: CRASHLOGGER_PDB(59818@2026.10.24); the types are simplified
// BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18, BGSLoadGameBuffer::unk1C, BGSLoadGameBuffer::unk20, BGSLoadFormData::unk0C, BGSLoadFormData::unk24, MagicCaster::sounds, MagicCaster::soundCapacity, MagicCaster::unk14, MagicCaster::soundCount, MagicCaster::unk1C, MagicCaster::unk24: GUESS(low); the first members of MagicCaster are one array of sounds
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class TESForm;

// Reads the bytes of a saved game.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();                 // callee at 0x637820
    virtual ~BGSLoadGameBuffer();        // 00, callee at 0x637850
    virtual std::uint8_t GetVersion();  // 01

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

class BGSLoadFormData
{
public:
    BGSLoadFormData();  // callee at 0x637370

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::int32_t  flags;             // 20
    std::uint8_t  unk24;             // 24
    std::uint8_t  version;           // 25
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The same for the part of the saved game that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    std::uint8_t GetVersion() override;  // 01
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// A piece of a saved game kept until its owner can use it.
struct BGSLoadGameSubBuffer
{
    void FillLoadFormBuffer(BGSLoadFormBuffer& a_out, TESForm* a_form);  // callee at 0x638680
    void DeleteBuffer();                                                 // callee at 0x5c2b90

    char* buffer;  // 00
};

class IAnimationStreamRead
{
public:
    virtual ~IAnimationStreamRead();  // 00, callee at 0x7d92c0
    virtual void Slot01();            // 01
};

// Reads the state of an animation out of a saved game.
class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    explicit AnimationStreamLoadGame(BGSLoadGameBuffer& a_buffer) : loadBuffer(&a_buffer) {}

    void Slot01() override;  // 01

    BGSLoadGameBuffer* loadBuffer;  // 08
};
static_assert(offsetof(AnimationStreamLoadGame, loadBuffer) == 0x08, "AnimationStreamLoadGame::loadBuffer offset");

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    void*         sounds;             // 08
    std::uint32_t soundCapacity;      // 10
    std::uint32_t unk14;              // 14
    std::uint32_t soundCount;         // 18
    std::uint32_t unk1C;              // 1C
    std::uint32_t desiredTarget;      // 20
    std::uint32_t unk24;              // 24
    MagicItem*    currentSpell;       // 28
    std::uint32_t state;              // 30
    float         castingTimer;       // 34
    float         currentSpellCost;   // 38
    float         magnitudeOverride;  // 3C
    float         nextTargetUpdate;   // 40
    float         projectileTimer;    // 44
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

// Something that owns the animation of an object. Only the slots up to the one overridden are declared.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();     // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual void Slot05();                       // 05
    virtual void Slot06();                       // 06
    virtual void Slot07();                       // 07
    virtual void Slot08();                       // 08
    virtual void Slot09();                       // 09
    virtual void Slot0A();                       // 0A
    virtual void Slot0B();                       // 0B
    virtual void ModifyInitialAnimationState();  // 0C

    bool LoadAnimationGraphManager(IAnimationStreamRead& a_stream);  // callee at 0x553160
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// Casts the spells of an actor; the casting art has its own animation.
class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder
{
public:
    void ModifyInitialAnimationState() override;  // 0C of the second table, compared: 0x5c1b20

    std::uint8_t         unk60[0x78];        // 60
    BGSLoadGameSubBuffer loadGameSubBuffer;  // D8
    std::uint8_t         unkE0[0x20];        // E0
};
static_assert(offsetof(ActorMagicCaster, loadGameSubBuffer) == 0xD8, "ActorMagicCaster::loadGameSubBuffer offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
