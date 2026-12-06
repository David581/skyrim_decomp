// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath: EXE_RTTI
// BSTSmartPointer, BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPath::CopyRequestLocation, CombatPath::GetRequest, Unk_01, Unk_02, Unk_03, Unk_04, CombatPathRequest, CombatPathRequest::refCount, CombatPathRequest::unk0C, CombatPathRequest::unk10, CombatPathRequest::location, PathLocation, PathLocation::Assign, PathLocation::storage, IncRef, DecRef: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// A pathing location; only its out-of-line copy routine is used here.
class PathLocation
{
public:
    void Assign(const PathLocation& source);

    // 00
    std::uint8_t storage[0x10];
};

class CombatPathRequest
{
public:
    // 00
    virtual ~CombatPathRequest();

    void IncRef()
    {
        // the reference count is an interlocked counter
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // the reference count is an interlocked counter
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint8_t unk10[0x48];
    // 58
    PathLocation location;
};

template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* object) : _ptr(object)
    {
        if (object) {
            object->IncRef();
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRef();
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

class CombatPath
{
public:
    // 00
    virtual ~CombatPath();
    // 01
    virtual void Unk_01();
    // 02
    virtual void Unk_02();
    // 03
    virtual void Unk_03();
    // 04
    virtual void Unk_04();
    // 05
    virtual CombatPathRequest* GetRequest();

    // Copies the current request's location into destination; false when there is no request.
    bool CopyRequestLocation(PathLocation& destination);
};
