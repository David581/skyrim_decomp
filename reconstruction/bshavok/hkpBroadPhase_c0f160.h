// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; through hkpBroadPhase_c0cfe0.h and hkBool.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; AddArray follows the merged bshavok/hkClass_b05680.h and bshavok/hkStatisticsCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStatisticsCollector: EXE_RTTI STANDIN; declared again because the merged headers with it bring another hkArray than hkpBroadPhase_c0cfe0.h
// m_clientData, m_vtblRegistry, m_includeUnmanagedArrayMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// addChildObject, AddMemory, PushDir, PopDir, Unk_04, AddClassObject, AddArray, GetAllocatedSize, kArrayMemory, kCapacityMask: GUESS(low); as in bshavok/hkStatisticsCollector.h and bshavok/hkClass_b05680.h
// hkp3AxisSweep::hkpBpMarker, hkp3AxisSweep::hkpBpMarker::nodeIndex, hkp3AxisSweep::hkpBpMarker::value, hkp3AxisSweep::hkpBpMarker::overlappingObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_name1a10030, g_name19f01fc, g_name1a10038: GUESS(low); texts in the image, bound by address
// a_name, a_object, a_class, a_type, a_data, a_used, a_allocated, a_size, a_flags, a_array, a_buffer, a_numBytes, capacity, allocated: GUESS(low)
// Adapted bodies: AddArray takes the same steps as AddArray in the two merged headers named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkpBroadPhase_c0cfe0.h"

// The names under which the arrays are reported, bound by address.
extern const char g_name1a10030[];
extern const char g_name19f01fc[];
extern const char g_name1a10038[];

std::int32_t GetAllocatedSize(const void* a_buffer, std::int32_t a_numBytes);  // callee at 0xab0710

// Gathers what an object and the objects it points to occupy.
class hkStatisticsCollector : public hkReferencedObject
{
public:
    // The kind of memory that an array takes.
    static constexpr std::int32_t kArrayMemory = 3;
    // The bits of _capacityAndFlags that hold the capacity.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    virtual void addChildObject(const char* a_name, const void* a_object, const hkClass* a_class);  // 03
    virtual void Unk_04();                                                                          // 04
    // Takes note of one block: its kind, its name, where it is, and the bytes used and allocated.
    virtual void AddMemory(std::int32_t a_type, const char* a_name, const void* a_data, std::int32_t a_used, std::int32_t a_allocated);  // 05
    virtual void PushDir(const char* a_name);                                                                                            // 06
    virtual void PopDir();                                                                                                               // 07

    void AddClassObject(const char* a_name, const void* a_object, std::int32_t a_size, std::int32_t a_flags);  // callee at 0xab05c0

    // Reports the storage of an array that owns it, or of any array when asked to.
    template <class T>
    void AddArray(const char* a_name, const hkArray<T>& a_array)
    {
        if (a_array._capacityAndFlags >= 0 || m_includeUnmanagedArrayMemory) {
            const std::int32_t capacity = a_array._capacityAndFlags & kCapacityMask;
            const std::int32_t allocated = GetAllocatedSize(a_array._data, static_cast<std::int32_t>(capacity * sizeof(T)));
            AddMemory(kArrayMemory, a_name, a_array._data, static_cast<std::int32_t>(a_array._size * sizeof(T)), allocated);
        }
    }

    void*  m_clientData;                   // 10
    void*  m_vtblRegistry;                 // 18
    hkBool m_includeUnmanagedArrayMemory;  // 20
};
static_assert(offsetof(hkStatisticsCollector, m_includeUnmanagedArrayMemory) == 0x20, "m_includeUnmanagedArrayMemory offset");

// A place on the first axis, with the objects whose boxes lie across it.
class hkp3AxisSweep::hkpBpMarker
{
public:
    BpInt          nodeIndex;           // 00
    BpInt          value;               // 02
    hkArray<BpInt> overlappingObjects;  // 08
};
