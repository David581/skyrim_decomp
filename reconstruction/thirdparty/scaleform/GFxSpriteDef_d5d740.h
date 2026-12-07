// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSpriteDef, GFxSprite, GFxASCharacter, GFxMovieRoot, GMemoryHeap: EXE_RTTI
// GFxSpriteDef::CreateCharacter, GFxResourceID: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc, GFxMovieRoot::heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::OwnerRoot, GFxMovieRoot::gap00, GFxMovieDefImpl, GFxSprite::GFxSprite, GFxResourceID::value, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, bytes, alignment, ownerHeap, definition, binding, root, parent, characterId, loadedAlone, storage: GUESS(low)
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
};

class GFxResourceID
{
public:
    GFxResourceID(const GFxResourceID& other) : value(other.value) {}

    std::uint32_t value;
};

class GFxMovieDefImpl;
class GFxSpriteDef;

class GFxSprite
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

    std::uint8_t storage[0x350];
};

class GFxSpriteDef
{
public:
    GFxSprite* CreateCharacter(GFxASCharacter* parent, GFxResourceID characterId, GFxMovieDefImpl* binding);
};
