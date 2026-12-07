// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing); the MIT line covers only the community resemblance citation, and no community name is used.
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathBuilder, IPathBuilder, BSPathingRequest: EXE_RTTI
// BSPathBuilder::~BSPathBuilder, BSPathBuilder::request, BSPathBuilder::solution, BSPathingSolution, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::held, BSPathingSolution::~BSPathingSolution, BSPathingSolution::refCount, BSPathingSolution::gap04, BSPathingSolution::DropRef, BSPathingRequest::refCount, BSPathingRequest::unk0C, BSPathingRequest::DropRef, BSPathBuilder::gap18, last: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108, for the BSTSmartPointer destructor and release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

// A finished path. Its destructor is defined outside this unit.
class BSPathingSolution
{
public:
    ~BSPathingSolution();

    // Drops one reference and returns how many are left.
    long DropRef()
    {
        // the reference count is an interlocked counter
        return _InterlockedDecrement(&refCount);
    }

    long refCount;
    std::uint8_t gap04[0xAC];
};
static_assert(0xB0 == sizeof(BSPathingSolution), "a solution is freed with 0xB0 bytes");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();

    // Drops one reference and returns how many are left.
    long DropRef()
    {
        // the reference count is an interlocked counter
        return _InterlockedDecrement(&refCount);
    }

    // 08
    long refCount;
    std::uint32_t unk0C;
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* const last = held;
        if (last && last->DropRef() == 0) {
            delete last;
        }
    }

    T* held;
};

class IPathBuilder
{
public:
    virtual ~IPathBuilder() {}
};

class BSPathBuilder : public IPathBuilder
{
public:
    ~BSPathBuilder() override;

    // 08
    BSTSmartPointer<BSPathingRequest> request;
    // 10
    BSTSmartPointer<BSPathingSolution> solution;
    // 18
    std::uint8_t gap18[0x10];
};
static_assert(sizeof(BSPathBuilder) == 0x28, "builder size");
