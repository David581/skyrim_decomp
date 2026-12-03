// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// GFxValue, ObjectInterface, GFxValue::ObjectInterface::GetCxform, _movieRoot, GFxMovieRoot, GRenderer, Cxform, matrix, kRGBA, kMultAdd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter, GFxCharacter, GRefCountImplCore, _refCount, _pad0C, GRefCountWeakSupportImpl, weakProxy, GWeakPtrProxy, GFxLogBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resourceID, pad24, createdFrame, parentClip, GFxSprite, colorTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveCharacter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

class GRenderer
{
public:
    class Cxform
    {
    public:
        enum
        {
            kR,
            kG,
            kB,
            kA,
            kRGBA
        };

        enum
        {
            kMult,
            kAdd,
            kMultAdd
        };

        float matrix[kRGBA][kMultAdd];  // 00
    };
};

class GWeakPtrProxy;
class GFxSprite;

// The reference-count bases, reduced to their members; the intermediate templates are left out.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          _pad0C;     // 0C
};

class GRefCountWeakSupportImpl : public GRefCountImplCore
{
public:
    GWeakPtrProxy* weakProxy;  // 10
};

class GFxLogBase
{
public:
    virtual ~GFxLogBase();  // 00
};

class GFxCharacter : public GRefCountWeakSupportImpl, public GFxLogBase
{
public:
    std::uint32_t     resourceID;      // 20
    std::uint32_t     pad24;           // 24
    std::int64_t      createdFrame;    // 28
    GFxSprite*        parentClip;      // 30
    GRenderer::Cxform colorTransform;  // 38
};
static_assert(offsetof(GFxCharacter, colorTransform) == 0x38, "GFxCharacter::colorTransform offset");

class GFxASCharacter : public GFxCharacter
{
};

// Finds the display object a value's data pointer stands for, or null.
GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetCxform(void* a_data, GRenderer::Cxform* a_cx) const;  // compared: 0xcf54c0

        GFxMovieRoot* _movieRoot;  // 0
    };
};
