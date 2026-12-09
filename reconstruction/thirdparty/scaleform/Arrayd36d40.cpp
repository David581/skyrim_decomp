// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve and the allocator, heap and policy helpers are adapted from the cited CommonLibSSE-NG bodies; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd36d40 Arrayd36d40::Reserve
// 0xd36ca0 Arrayd36ca0::Reserve
// CI hash: 0xd36ca0 ?Reserve@Arrayd36ca0@@QEAAXPEBX_K@Z
// CI hash: 0xd36d40 ?Reserve@Arrayd36d40@@QEAAXPEBX_K@Z
// Adapted bodies: Arrayd36d40::Reserve and Arrayd36ca0::Reserve are adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GAllocatorBaseGH follows include/RE/G/GAllocatorBaseGH.h there, GMemory::Alloc, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:32 to 74, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
#include "Arrayd36d40.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arrayd36d40::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GAllocatorBaseGH::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elementd36d40*>(GAllocatorBaseGH::Realloc(data, sizeof(Elementd36d40) * newCapacity));
        } else {
            data = static_cast<Elementd36d40*>(GAllocatorBaseGH::Alloc(a_heapAddr, sizeof(Elementd36d40) * newCapacity));
        }
        policy.SetCapacity(newCapacity);
    }
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arrayd36ca0::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GAllocatorBaseGH::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Realloc(data, sizeof(std::uint8_t) * newCapacity));
        } else {
            data = static_cast<std::uint8_t*>(GAllocatorBaseGH::Alloc(a_heapAddr, sizeof(std::uint8_t) * newCapacity));
        }
        policy.SetCapacity(newCapacity);
    }
}
