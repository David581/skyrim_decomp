// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSpriteDef, GFxSprite, GFxASCharacter, GFxMovieRoot, GMemoryHeap: EXE_RTTI
// GFxSpriteDef::CreateCharacter, GFxResourceID: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc, GFxMovieRoot::heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::spriteDef, GFxSprite::movieRoot, GFxSprite::currentFrame, GFxSprite::movieClip, GASMovieClipObject, GFxSprite::unk120, GFxSprite::unk148, GFxSprite::unk150, GFxSprite::unk168, GFxSprite::unk308, GFxSprite::unk310, GFxSprite::unk320, GFxSprite::unk328, GFxSprite::unk330, GFxSprite::unk338, GFxSprite::unk340, GFxSprite::unk348, GFxSprite::unk349, GFxSprite::unk34A, GFxSprite::unk34B, GFxSprite::unk34C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::baseState08: GUESS(low)
// GFxASCharacter::OwnerRoot, GFxMovieRoot::gap00, GFxMovieDefImpl, GFxSprite::GFxSprite, GFxResourceID::value, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, bytes, alignment, ownerHeap, definition, binding, root, parent, characterId, loadedAlone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // 0A
    virtual void* Alloc(std::size_t bytes, std::size_t alignment);
};

class GFxMovieRoot
{
public:
    std::uint8_t gap00[0x38];
    // 38
    GMemoryHeap* heap;
};

class GFxASCharacter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // 15: the movie root this character plays in.
    virtual GFxMovieRoot* OwnerRoot();

    // 08 (the character base state; not touched here)
    std::uint8_t baseState08[0x108];
};
static_assert(0x110 == sizeof(GFxASCharacter), "the character base is 0x110 bytes");

class GFxResourceID
{
public:
    GFxResourceID(const GFxResourceID& other) : value(other.value) {}

    std::uint32_t value;
};

class GFxMovieDefImpl;
class GFxSpriteDef;

class GASMovieClipObject;

class GFxSprite : public GFxASCharacter
{
public:
    static void* operator new(std::size_t bytes, GMemoryHeap* ownerHeap) noexcept
    {
        return ownerHeap->Alloc(bytes, 0);
    }
    static void operator delete(void*, GMemoryHeap*) noexcept {}

    // Defined outside this unit.
    GFxSprite(GFxSpriteDef* definition, GFxMovieDefImpl* binding, GFxMovieRoot* root, GFxASCharacter* parent,
        GFxResourceID characterId, bool loadedAlone = false);

    // 110
    GFxSpriteDef* spriteDef;
    // 118
    GFxMovieRoot* movieRoot;
    // 120
    std::uint64_t unk120[5];
    // 148
    std::uint32_t unk148;
    // 14C
    std::uint32_t currentFrame;
    // 150
    std::uint64_t unk150[3];
    // 168
    std::uint8_t unk168[0x1A0];
    // 308
    std::uint64_t unk308;
    // 310
    std::uint64_t unk310;
    // 318
    GASMovieClipObject* movieClip;
    // 320
    std::uint64_t unk320;
    // 328
    std::uint64_t unk328;
    // 330
    std::uint64_t unk330;
    // 338
    std::uint64_t unk338;
    // 340
    std::uint64_t unk340;
    // 348
    std::uint8_t unk348;
    // 349
    std::uint8_t unk349;
    // 34A
    std::uint8_t unk34A;
    // 34B
    std::uint8_t unk34B;
    // 34C
    std::uint32_t unk34C;
};

static_assert(0x350 == sizeof(GFxSprite), "the sprite is 0x350 bytes");

class GFxSpriteDef
{
public:
    GFxSprite* CreateCharacter(GFxASCharacter* parent, GFxResourceID characterId, GFxMovieDefImpl* binding);
};
