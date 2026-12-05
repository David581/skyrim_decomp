// Source exposure: mixed (the pinned image listing; RTTI class names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InstantInteractionCallback, IAnimationSetCallbackFunctor, BSIntrusiveRefCounted: EXE_RTTI
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString, BSFixedString::pooledText, BSIntrusiveRefCounted::useCount, BSIntrusiveRefCounted::pad0C, IAnimationSetCallbackFunctor::Slot01, unk10, eventName: GUESS(low)
#pragma once

#include <cstdint>

// Pooled string handle; its out-of-line destructor drops the pool reference.
class BSFixedString
{
public:
    ~BSFixedString();

    const char* pooledText;
};

struct BSIntrusiveRefCounted
{
    std::uint32_t useCount;
    std::uint32_t pad0C;
};

class IAnimationSetCallbackFunctor : public BSIntrusiveRefCounted
{
public:
    virtual ~IAnimationSetCallbackFunctor() {}
    virtual void Slot01() = 0;
};

class InstantInteractionCallback : public IAnimationSetCallbackFunctor
{
public:
    InstantInteractionCallback();

    void Slot01() override;

    std::uint64_t unk10;
    // 18
    BSFixedString eventName;
};

static_assert(0x20 == sizeof(InstantInteractionCallback), "instant interaction callback occupies 0x20 bytes");
