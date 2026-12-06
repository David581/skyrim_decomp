// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathBuilder, IPathBuilder: EXE_RTTI
// CombatPathBuilder::~CombatPathBuilder, IPathBuilder::~IPathBuilder: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sharedCount, pointee, released, PathListener8decc0, PathRequest8decc0, PathSearch8decc0, listener, request, search, unk0C, unk04, unk00: GUESS(low)
// Adapted bodies: none
// BSTSmartPointer's destructor resembles the intrusive release in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

struct BSIntrusiveRefCounted
{
    long sharedCount;
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* const released = pointee;
        if (released) {
            // the count is shared between threads; the last releaser deletes the object
            if (_InterlockedDecrement(&released->sharedCount) == 0) {
                delete released;
            }
        }
    }

    T* pointee;
};

// A shared, polymorphic object the builder reports to.
class PathListener8decc0 : public BSIntrusiveRefCounted
{
public:
    virtual ~PathListener8decc0();

    // 0C
    std::uint32_t unk0C;
};

// A shared request record without virtual functions.
class PathRequest8decc0 : public BSIntrusiveRefCounted
{
public:
    ~PathRequest8decc0();

    // 04
    std::uint8_t unk04[0xAC];
};
static_assert(0xB0 == sizeof(PathRequest8decc0), "size the release frees");

class PathSearch8decc0
{
public:
    ~PathSearch8decc0();

    std::uint64_t unk00;
};

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class CombatPathBuilder : public IPathBuilder
{
public:
    ~CombatPathBuilder() override;

    // 08
    BSTSmartPointer<PathListener8decc0> listener;
    // 10
    BSTSmartPointer<PathRequest8decc0> request;
    // 18
    PathSearch8decc0 search;
};
