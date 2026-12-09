// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxASCharacter, GFxCharacter, GASObjectInterface, GASEnvironment, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24); GFxASCharacter derives from GFxCharacter, then GASObjectInterface at 0x98
// GRefCountNTSImpl::AddRef, _refCount, _pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::InvokeInSprite, InvokeInObjectd268e0, SpriteHold, held, target, method, result, argCount, firstArgIndex, objectInterface, environment, sprite, called, hold, gap08, unk10, unkA8, unk110, GASEnvironment::envGap00, GASEnvironment::stackTop, GASEnvironment::stackPageStart, GASEnvironment::envGap20, GASEnvironment::stackPageCount, GASEnvironment::envGap3C, GASEnvironment::GetTopIndex, GASStackSlot, kStackPageSize: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountNTSImpl
{
public:
    virtual ~GRefCountNTSImpl();

    void AddRef() { ++_refCount; }
    void Release();

    volatile std::uint32_t _refCount;
    std::uint32_t          _pad0C;
};

class GFxCharacter : public GRefCountNTSImpl
{
public:
    std::uint8_t unk10[0x88];
};
static_assert(sizeof(GFxCharacter) == 0x98, "a character is 0x98 bytes");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();

    std::uint8_t gap08[0x8];
};

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    std::uint8_t unkA8[0x68];
};
static_assert(sizeof(GFxASCharacter) == 0x110, "the scripted character base is 0x110 bytes");

// One 32-byte slot of the script value stack.
struct GASStackSlot
{
    std::uint8_t bytes[0x20];
};

class GASEnvironment
{
public:
    static constexpr int kStackPageSize = 32;

    // Index of the top value across all pages of the value stack.
    int GetTopIndex() const
    {
        return int(stackPageCount - 1) * kStackPageSize + int(stackTop - stackPageStart);
    }

    std::uint8_t envGap00[0x10];
    // 10
    GASStackSlot* stackTop;
    GASStackSlot* stackPageStart;
    std::uint8_t envGap20[0x18];
    // 38
    std::uint32_t stackPageCount;
    std::uint8_t envGap3C[0x164];
};
static_assert(sizeof(GASEnvironment) == 0x1A0, "environment size");

// Keeps a counted object alive for the length of a scope.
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

    T* operator->() const { return held; }

    T* held;
};

bool InvokeInObjectd268e0(const void* method, void* result, GASObjectInterface* objectInterface, GASEnvironment* environment, int argCount, int firstArgIndex);

class GFxSprite : public GFxASCharacter
{
public:
    // Calls a method on the sprite with arguments taken from the top of its own value stack.
    static bool InvokeInSprite(GFxSprite* sprite, const void* method, void* result, int argCount);

    std::uint8_t   unk110[0x58];
    // 168
    GASEnvironment environment;
};
static_assert(offsetof(GFxSprite, environment) == 0x168, "the sprite environment sits at 0x168");
