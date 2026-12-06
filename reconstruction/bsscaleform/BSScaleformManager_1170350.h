// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the smart-pointer assignment resembles community code as stated in the .cpp; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore, GRefCountNTSImpl::AddRef, BSScaleformManager, GFxLoader, BSScaleformRenderer, GFxDrawTextManager, BSScaleformImageLoader, GPtr, loader, renderer, textManager, imageLoader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformManager::CopyTextManager, GRefCountImplCore::refs, GPtr::object, unk00, unk28: GUESS(low)
#pragma once

#include <cstdint>

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT, labelled above) declares this count volatile in GRefCountImplCore
    volatile std::int32_t refs;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
public:
    void AddRef() { ++refs; }
    void Release();
};

class GFxLoader;
class BSScaleformRenderer;
class GFxDrawTextManager : public GRefCountNTSImpl
{
};
class BSScaleformImageLoader : public GRefCountNTSImpl
{
};

template <class T>
class GPtr
{
public:
    GPtr& operator=(const GPtr& source)
    {
        if (source.object) {
            source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = source.object;
        return *this;
    }

    // 00
    T* object;
};

class BSScaleformManager
{
public:
    void CopyTextManager(GPtr<GFxDrawTextManager>& target);

    // 00
    std::uint8_t unk00[0x8];
    // 08
    GFxLoader* loader;
    // 10
    BSScaleformRenderer* renderer;
    // 18
    GPtr<GFxDrawTextManager> textManager;
    // 20
    GPtr<BSScaleformImageLoader> imageLoader;
    // 28
    std::uint64_t unk28[0x3];
};
static_assert(0x40 == sizeof(BSScaleformManager), "manager is sixty-four bytes");
