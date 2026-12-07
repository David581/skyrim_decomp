// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxASCharacter, GFxCharacter, GASObjectInterface, GASEnvironment, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24); GFxASCharacter derives from GFxCharacter, then GASObjectInterface at 0x98
// GRefCountNTSImpl::AddRef, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::CallInSprite, CallInObjectd26f10, SpriteHold, held, target, method, result, argCount, argBase, objectInterface, environment, sprite, called, hold, gap08, unk10, unkA8, unk110, unk0C, unk00: GUESS(low)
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

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps it
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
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

class GASEnvironment
{
public:
    std::uint8_t unk00[0x1A0];
};

// Keeps a sprite alive for the length of a call.
class SpriteHold
{
public:
    explicit SpriteHold(GFxASCharacter* target) : held(target)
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

    GFxASCharacter* held;
};

bool CallInObjectd26f10(const void* method, void* result, GASObjectInterface* objectInterface, GASEnvironment* environment, void* argCount, void* argBase);

class GFxSprite : public GFxASCharacter
{
public:
    // Calls a method with the sprite as its object and the sprite's environment, keeping the sprite alive.
    static bool CallInSprite(GFxSprite* sprite, const void* method, void* result, void* argCount, void* argBase);  // compared: 0xd62fb0

    std::uint8_t   unk110[0x58];
    // 168
    GASEnvironment environment;
};
static_assert(offsetof(GFxSprite, environment) == 0x168, "the sprite environment sits at 0x168");
