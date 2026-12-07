// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASGlobalContext::GASGlobalContext, GRefCountBaseNTS, GASStringBuiltinManager, GASStringBuiltinManager::GASStringBuiltinManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountNTSImpl, GRefCountBaseStatImpl, GASGlobalContext::unk518, GASGlobalContext::heap, GASGlobalContext::globalObject, GFxMovieRoot, GMemoryHeap, GASGlobalObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImplCore::refCount, GRefCountImplCore::tail0C, GASGlobalContext::PopulateGlobals, GASGlobalContext::pending500, GASGlobalContext::pending508, GASGlobalContext::pending510, GASGlobalContext::middle528, GASGlobalContext::flag558, GASGlobalContext::pending560, GASStringBuiltinManager::builtinStorage, kGlobalContextStat, owningRoot, stringHeap, Base, C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;
class GMemoryHeap;
class GASGlobalObject;

class GRefCountImplCore
{
public:
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();

protected:
    // 08
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps it
    volatile std::uint32_t refCount;
    std::uint32_t tail0C;
};

class GRefCountNTSImpl : public GRefCountImplCore
{
};

template <class Base, int Stat>
class GRefCountBaseStatImpl : public Base
{
};

template <class C, int Stat>
class GRefCountBaseNTS : public GRefCountBaseStatImpl<GRefCountNTSImpl, Stat>
{
};

// The table of built-in strings of the ActionScript string manager.
class GASStringBuiltinManager
{
public:
    explicit GASStringBuiltinManager(GMemoryHeap* stringHeap);

    std::uint8_t builtinStorage[0x4F0];
};

// the memory statistics group of the global context
constexpr int kGlobalContextStat = 323;

class GASGlobalContext : public GRefCountBaseNTS<GASGlobalContext, kGlobalContextStat>, public GASStringBuiltinManager
{
public:
    // Builds an empty context for one movie root and fills its globals.
    GASGlobalContext(GFxMovieRoot* owningRoot, GMemoryHeap* stringHeap);
    ~GASGlobalContext() override;

    // Fills the global objects for the movie root.
    void PopulateGlobals(GFxMovieRoot* owningRoot);

    // 500
    std::uint64_t pending500 = 0;
    std::uint64_t pending508 = 0;
    std::uint64_t pending510 = 0;
    // 518
    GFxMovieRoot* unk518;
    GMemoryHeap* heap;
    std::uint64_t middle528[0x5];
    // 550
    GASGlobalObject* globalObject = nullptr;
    bool flag558 = false;
    // 560
    std::uint64_t pending560 = 0;
};
static_assert(sizeof(GASGlobalContext) == 0x568, "global context size");
