// Source exposure: mixed (the pinned image listing; community declarations; generated CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraHavok, CellMopp, NiRefObject: EXE_RTTI
// ExtraDataList::GetCellMopp, ExtraHavok::world, ExtraHavok::cellMopp: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, BSExtraData::next, NiPointer, NiPointer::_ptr, NiRefObject::DeleteThis, NiRefObject::_refCount, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// recordKind, unk00, pointee, kind, havok: GUESS(low)
#pragma once

#include <cstddef>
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

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08; the intrusive count, changed only with interlocked operations
    volatile long _refCount;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* pointee)
    {
        if (pointee) {
            // the reference count is an interlocked counter
            _InterlockedIncrement(&pointee->_refCount);
        }
        _ptr = pointee;
    }

    NiPointer(const NiPointer& other) : NiPointer(other._ptr) {}

    ~NiPointer()
    {
        // the reference count is an interlocked counter
        if (_ptr && _InterlockedExchangeAdd(&_ptr->_refCount, -1) == 1) {
            _ptr->DeleteThis();
        }
    }

    operator T*() const { return _ptr; }

    T* _ptr;
};

class bhkWorld;

class CellMopp : public NiRefObject
{
};

class ExtraHavok : public BSExtraData
{
public:
    // the kind the list files this record under
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x1);

    // 10
    NiPointer<bhkWorld> world;
    // 18
    NiPointer<CellMopp> cellMopp;
};
static_assert(0x18 == offsetof(ExtraHavok, cellMopp), "mopp pointer place");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType kind) const;

    // The cell's mopp from the list's havok record, or null.
    CellMopp* GetCellMopp() const;

    std::uint8_t unk00[0x20];
};
