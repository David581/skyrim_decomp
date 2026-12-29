// Source exposure: mixed (local binary analysis, community headers, CrashLogger PDB names, public names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: ExtraReservedMarkers::Function1824d0 reconstructed from the pinned listing; declarations adapted from the cited sibling headers.
// ExtraReservedMarkers::Function1824d0, a_markerID, result, guard, i, entry, HandleEntry::flags, HandleEntry::ptr, BSPointerHandle::nativeHandle, g_handleTable, g_currentTime324430c: GUESS(low)
// ExtraReservedMarkers: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraReservedMarkers, ExtraReservedMarkers::markers, ExtraReservedMarkers::next: GUESS(low)
// MarkerUsedData, MarkerUsedData::actorinMarker, MarkerUsedData::markerID, MarkerUsedData::expiration: GUESS(low)
// BSPointerHandle, BSPointerHandle::nativeHandle, BSPointerHandle::IsValid: GUESS(low)
// BSHandleRefObject, BSHandleRefObject::handleRefCount, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable: GUESS(low)
// BSTArrayBase, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarkerUsedArray, MarkerUsedArray::data, MarkerUsedArray::capacity, MarkerUsedArray::unk0C, MarkerUsedArray::size: GUESS(low)
// g_currentTime324430c: GUESS(low)
// BSReadWriteLock, BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArrayBase_86e2a0.h"

extern float g_currentTime324430c;

struct BSHandleRefObject
{
    std::uint8_t  unk00[0x8];
    std::uint32_t handleRefCount;
};

struct HandleEntry
{
    std::uint32_t      flags;
    std::uint32_t      unk04;
    BSHandleRefObject* ptr;
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

struct BSPointerHandle
{
    BSPointerHandle() : nativeHandle(0) {}

    bool IsValid() const
    {
        const std::uint32_t index = nativeHandle & 0xfffffu;
        const std::uint32_t age = nativeHandle & 0x3f00000u;
        const HandleEntry&  slot = g_handleTable[index];
        if ((slot.flags & (1u << 26)) == 0 || (slot.flags & 0x3f00000u) != age) {
            return false;
        }
        return (slot.ptr->handleRefCount >> 11) == index;
    }

    std::uint32_t nativeHandle;
};

struct MarkerUsedData
{
    BSPointerHandle actorinMarker;
    std::uint32_t   markerID;
    float           expiration;
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

struct MarkerUsedArray
{
    std::uint32_t GetSize() const { return size._size; }

    MarkerUsedData& operator[](std::uint32_t a_index) { return data[a_index]; }

    void RemoveAt(std::uint32_t a_index)
    {
        const std::uint32_t after = size._size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        size.RemoveElements(data, a_index, size._size - moved, moved, sizeof(MarkerUsedData));
        --size._size;
    }

    MarkerUsedData* data;
    std::uint32_t   capacity;
    std::uint32_t   unk0C;
    BSTArrayBase    size;
};

class ExtraReservedMarkers
{
public:
    virtual std::uint32_t GetType() const;

    BSPointerHandle Function1824d0(std::uint32_t a_markerID);

    void*           next;
    MarkerUsedArray markers;
    BSReadWriteLock lock;
};
static_assert(offsetof(ExtraReservedMarkers, markers) == 0x10, "markers offset");
static_assert(offsetof(ExtraReservedMarkers, lock) == 0x28, "lock offset");
