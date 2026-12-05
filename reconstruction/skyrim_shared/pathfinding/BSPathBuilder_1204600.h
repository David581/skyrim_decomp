// Source exposure: mixed (CrashLogger PDB names and layout; community release shape, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathBuilder, IPathBuilder, BSPathingRequest: EXE_RTTI
// BSPathBuilder::~BSPathBuilder, BSPathBuilder::request, BSPathBuilder::solution, BSPathingSolution, BSTSmartPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::held, BSPathingSolution::~BSPathingSolution, BSPathingSolution::refCount, BSPathingSolution::gap04, BSPathingSolution::DropRef, BSPathingRequest::refCount, BSPathingRequest::pad0C, BSPathingRequest::DropRef, BSPathBuilder::gap18, last: GUESS(low)
// Adapted bodies: none known. The BSTSmartPointer destructor and release follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108 (MIT); that body was not opened.
#pragma once

#include <cstdint>
#include <intrin.h>

// A finished path. Its destructor is out of line in the image.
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
    std::uint32_t pad0C;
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
