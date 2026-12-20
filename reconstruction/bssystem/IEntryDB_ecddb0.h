// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Elementecdda0, Elementecdda0::unk00: GUESS(low) STANDIN
// IEntryDB::unk08, IEntryDB::unkC8: GUESS(low); offsets from the image, purposes unknown
// BSResource::IEntryDB: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

// An array element, destroyed out of line.
class Elementecdda0
{
public:
    ~Elementecdda0();  // callee at 0xecdda0

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Elementecdda0) == 0x18, "the element size the array destructor steps by");

namespace BSResource
{
    class IEntryDB
    {
    public:
        virtual ~IEntryDB();

        Elementecdda0 unk08[0x8];  // 08
        std::uint8_t unkC8[0x8];  // C8
    };
    static_assert(sizeof(IEntryDB) == 0xd0, "the size the deleting destructor frees");
}
