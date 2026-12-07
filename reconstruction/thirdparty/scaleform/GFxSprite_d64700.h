// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxSprite::movieRoot, GFxMovieRoot, GFxCharacter, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountNTSImpl::AddRef, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::DispatchEvent, GFxSprite::Preparesd321a0, SpriteDisplayList, SpriteDisplayList::Dispatchd3b1f0, GFxEventId, GFxEventId::kEventEight, GFxCharacter::IsEventTarget, GFxCharacter::HandleEvent, Slot01 to Slot1F, SpriteHold, held, target, eventId, kind, pendingCount, hold, unk04, unk10, gap120, unk000, unkA6C, unk0C, Kind, displayList: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxEventId
{
    enum Kind : std::uint32_t
    {
        kEventEight = 8,
    };

    Kind          kind;
    std::uint32_t unk04;
};

class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();

    void AddRef() { ++_refCount; }
    void Release();

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps it
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class GFxCharacter : public GRefCountNTSImpl
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    // slot 0x04
    virtual bool IsEventTarget();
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    // slot 0x20
    virtual void HandleEvent(const GFxEventId& eventId);
};

class GFxMovieRoot
{
public:
    std::uint8_t  unk000[0xA68];
    // A68
    std::uint32_t pendingCount;
    std::uint32_t unkA6C;
};

class SpriteDisplayList
{
public:
    void Dispatchd3b1f0(const GFxEventId& eventId);
};

// Keeps a character alive for the length of a call.
template <class T>
class SpriteHold
{
public:
    explicit SpriteHold(T* target) : held(target)
    {
        if (held) {
            held->AddRef();
        }
    }
    ~SpriteHold()
    {
        if (held) {
            held->Release();
        }
    }

    T* held;
};

class GFxSprite : public GFxCharacter
{
public:
    // Runs an event on the sprite and its display list while holding a reference to itself.
    void DispatchEvent(const GFxEventId& eventId);  // compared: 0xd64700

    void Preparesd321a0();

    std::uint8_t      unk10[0x108];
    // 118
    GFxMovieRoot*     movieRoot;
    std::uint8_t      gap120[0x8];
    // 128
    SpriteDisplayList displayList;
};
static_assert(offsetof(GFxSprite, movieRoot) == 0x118, "the movie root sits at 0x118");
