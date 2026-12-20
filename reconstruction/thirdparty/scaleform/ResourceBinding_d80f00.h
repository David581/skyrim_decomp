// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ResourceBinding, ResourceHandle, ResourceBase: STANDIN GUESS(low)
// ResourceBinding::GetResourceData, ResourceBinding::ReportBadIndex, ResourceBinding::count, ResourceBinding::entries, ResourceBinding::valid: GUESS(low)
// ResourceBase::AddRef, ResourceBase::Release, ResourceHandle::resource, ResourceHandle::aux: GUESS(low)
// unk00, unk0C, unk18, unk41: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct ResourceBase {
    // Takes a reference (external).
    void AddRef();  // compared: 0xd077d0
    // Drops a reference (external).
    void Release();  // compared: 0xd07fb0
};

struct ResourceHandle {
    ResourceBase* resource;
    std::uint64_t aux;
};
static_assert(sizeof(ResourceHandle) == 0x10, "ResourceHandle size");

class ResourceBinding {
public:
    // Copies the handle at index into out, taking a reference.
    void GetResourceData(ResourceHandle* out, std::uint32_t index);  // compared: 0xd80f00
    // Reports an unusable binding or index (external).
    void ReportBadIndex(ResourceHandle* out, std::uint32_t index);  // compared: 0xe153d0

    // The table is published to reader threads once it is complete, so the three fields
    // read here are atomic.
    std::uint8_t                 unk00[0x8];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile std::uint32_t   count;
    std::uint8_t                 unk0C[0x4];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    ResourceHandle* volatile entries;
    std::uint8_t                 unk18[0x28];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    volatile bool            valid;
};
static_assert(offsetof(ResourceBinding, count) == 0x8, "count sits at 0x8");
static_assert(offsetof(ResourceBinding, entries) == 0x10, "entries sit at 0x10");
static_assert(offsetof(ResourceBinding, valid) == 0x40, "valid sits at 0x40");
