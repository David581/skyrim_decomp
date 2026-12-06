// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraAnimGraphManager, BSAnimationGraphManager: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, BSTSmartPointer, _ptr, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::CopyAnimGraphManager, ExtraAnimGraphManager::GetAnimGraphManager, recordKind, refCount, unk00, incoming, previous, current, manager, found, holder: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    // 08; the intrusive count, changed only with interlocked operations
    volatile long refCount;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    ~BSTSmartPointer()
    {
        T* const current = _ptr;
        // the reference count is an interlocked counter
        if (current && _InterlockedDecrement(&current->refCount) == 0) {
            delete current;
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& source)
    {
        if (source._ptr != _ptr) {
            T* const incoming = source._ptr;
            T* const previous = _ptr;
            if (incoming) {
                // the reference count is an interlocked counter
                _InterlockedIncrement(&incoming->refCount);
            }
            _ptr = incoming;
            // the reference count is an interlocked counter
            if (previous && _InterlockedDecrement(&previous->refCount) == 0) {
                delete previous;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;
};

class ExtraAnimGraphManager : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x10);

    // Copies the held manager into the given pointer; true when there is one.
    bool GetAnimGraphManager(BSTSmartPointer<BSAnimationGraphManager>& found) const;
};

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType kind) const;

    // Copies the animation graph manager of the list's graph record into holder; true when there is one.
    bool CopyAnimGraphManager(BSTSmartPointer<BSAnimationGraphManager>& holder) const;

    std::uint8_t unk00[0x20];
};
