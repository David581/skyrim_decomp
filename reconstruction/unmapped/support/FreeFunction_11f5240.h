// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11f5240, Resource11f5240::unk08, Resource11f5240::refs, Handle11f5240, Handle11f5240::resource, Handle11f5240::operator=, Handle11f5240::Release, Entry11f5240, Entry11f5240::key, Entry11f5240::handle, a_key, a_handle, a_other, a_resource, taken, previous: GUESS(low)
// Resource11f5240: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared object that counts its holders.
struct Resource11f5240
{
    virtual ~Resource11f5240();  // 00

    std::uint8_t unk08[0x20];  // 08
    long         refs;         // 28
};
static_assert(offsetof(Resource11f5240, refs) == 0x28, "Resource11f5240::refs offset");

// Holds one reference to a shared object.
class Handle11f5240
{
public:
    Handle11f5240() : resource(nullptr) {}
    Handle11f5240(const Handle11f5240& a_other) : resource(nullptr) { *this = a_other; }
    ~Handle11f5240() { Release(resource); }

    // Shares the other handle's object and gives the old one back.
    Handle11f5240& operator=(const Handle11f5240& a_other)
    {
        Resource11f5240* const taken = a_other.resource;
        Resource11f5240* const previous = resource;
        if (taken != previous) {
            if (taken) {
                // the count is shared across threads
                _InterlockedIncrement(&taken->refs);
            }
            resource = taken;
            Release(previous);
        }
        return *this;
    }

private:
    // Drops one reference; the last holder deletes the object.
    static void Release(Resource11f5240* a_resource)
    {
        // the count is shared across threads
        if (a_resource && _InterlockedDecrement(&a_resource->refs) == 0) {
            delete a_resource;
        }
    }

    Resource11f5240* resource;  // 00
};

// A key and the object it stands for.
struct Entry11f5240
{
    Entry11f5240(std::uint32_t a_key, const Handle11f5240& a_handle)
    {
        key = a_key;
        handle = a_handle;
    }

    std::uint32_t key;     // 00
    Handle11f5240 handle;  // 08
};
static_assert(offsetof(Entry11f5240, handle) == 0x8, "Entry11f5240::handle offset");

Entry11f5240 Function11f5240(std::uint32_t a_key, Handle11f5240 a_handle);  // compared: 0x11f5240
