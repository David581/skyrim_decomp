// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingCell, BSIntrusiveRefCounted: EXE_RTTI
// Pathing::GetPathingCell, BSPathingLocation, NiPoint3, TESObjectCELL, TESWorldSpace, BSPathingLocation::pathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Pathing::LocationAt, BSIntrusiveRefCounted::useCount, DropUse, position, parentCell, worldSpace, foundCell, out, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct BSIntrusiveRefCounted
{
    // 00
    volatile long useCount;
};

class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();

    void DropUse() noexcept
    {
        // the thread that drops the last use destroys the cell
        if (_InterlockedExchangeAdd(&useCount, -1) == 1) {
            delete this;
        }
    }
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        if (_ptr) {
            _ptr->DropUse();
        }
    }

    // 00
    T* _ptr;
};

struct NiPoint3;
class TESObjectCELL;
class TESWorldSpace;

class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& position, BSTSmartPointer<BSPathingCell>& foundCell);

    // 00
    std::uint8_t unk00[0x20];
    // 20
    BSTSmartPointer<BSPathingCell> pathingCell;
    // 28
    std::uint8_t unk28[0x8];
};

class Pathing
{
public:
    bool GetPathingCell(const NiPoint3& position, TESObjectCELL* parentCell, TESWorldSpace* worldSpace, BSTSmartPointer<BSPathingCell>& out);

    // The pathing location of a point in a cell or worldspace.
    BSPathingLocation LocationAt(const NiPoint3& position, TESObjectCELL* parentCell, TESWorldSpace* worldSpace);
};
