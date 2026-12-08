// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original; reduced CommonLibSSE-NG and CrashLogger PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraUsedMarkers, ExtraUsedMarkers::usedMarkers, ExtraUsedMarkers::next, MarkerUsedData, MarkerUsedData::markerID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MarkerUsedData::actorinMarker, MarkerUsedData::expiration: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the callee BSTArray::RemoveElements
// BSTArrayBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial copy declaring only the members used here
// a_markerID, a_data, a_first, a_from, a_moved, a_stride, result, total, i, entry, handle, after, moved, index, slot: GUESS(low)
// BSPointerHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraUsedMarkers::GetMarkerUser: SYMBOLS(tesv-2013-map)
// BSPointerHandle::nativeHandle, BSPointerHandle::IsValid, BSHandleRefObject::unk00, BSHandleRefObject::handleRefCount, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable: GUESS(low)
// BSTArrayBase::count, MarkerUsedArray, MarkerUsedArray::data, MarkerUsedArray::capacity, MarkerUsedArray::unk0C, MarkerUsedArray::size, ExtraUsedMarkers::vtable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSHandleRefObject
{
    std::uint8_t  unk00[0x8];
    std::uint32_t handleRefCount;  // 08
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

struct BSPointerHandle
{
    // Sets the handle to zero.
    BSPointerHandle() : nativeHandle(0) {}

    // Returns whether the table entry at the handle's index has bit 26 set, the same bits 20-25 as the handle, and an object whose stored index matches.
    bool IsValid() const
    {
        const std::uint32_t index = nativeHandle & 0xfffffu;
        const HandleEntry&  slot = g_handleTable[index];
        if ((slot.flags & (1u << 26)) == 0 || ((slot.flags ^ nativeHandle) & 0x3f00000u) != 0) {
            return false;
        }
        return (slot.ptr->handleRefCount >> 11) == index;
    }

    std::uint32_t nativeHandle;  // 00
};

struct MarkerUsedData
{
    BSPointerHandle actorinMarker;  // 00
    std::uint32_t   markerID;       // 04
    std::uint32_t   expiration;     // 08
};
static_assert(sizeof(MarkerUsedData) == 0xC, "MarkerUsedData size");

struct BSTArrayBase
{
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_stride);

    std::uint32_t count;  // 00
};

struct MarkerUsedArray
{
    MarkerUsedData* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    BSTArrayBase    size;      // 10
};

class ExtraUsedMarkers
{
public:
    BSPointerHandle GetMarkerUser(std::uint32_t a_markerID);

    void*           vtable;       // 00
    void*           next;         // 08
    MarkerUsedArray usedMarkers;  // 10
};
static_assert(offsetof(ExtraUsedMarkers, usedMarkers) == 0x10, "usedMarkers offset");
