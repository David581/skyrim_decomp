// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// OwnedObject: GUESS(low) STANDIN
// DefaultLocationData::unk08, DefaultLocationData::unk10, DefaultLocationData::unk18, DefaultLocationData::unk20: GUESS(low); offsets from the image, purposes unknown
// BSResource::DefaultLocationData: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// g_instance331c370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes through the virtual destructor.
class OwnedObject
{
public:
    virtual ~OwnedObject();  // 00
};

extern void* g_instance331c370;  // cleared when the object goes away

namespace BSResource
{
    class DefaultLocationData
    {
    public:
        virtual ~DefaultLocationData();

        std::uint8_t unk08[0x8];  // 08
        OwnedObject* unk10;  // 10
        OwnedObject* unk18;  // 18
        OwnedObject* unk20;  // 20
    };
    static_assert(sizeof(DefaultLocationData) == 0x28, "the size the deleting destructor frees");
}
