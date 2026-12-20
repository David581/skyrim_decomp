// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Element575960, Element575960::unk00: GUESS(low) STANDIN
// FxResponseArgsBase, FxResponseArgs: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// FxResponseArgs::unk08, FxResponseArgs::unk20: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

template <int>
class FxResponseArgs;

// An array element, destroyed out of line.
class Element575960
{
public:
    ~Element575960();  // callee at 0x575960

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Element575960) == 0x18, "the element size the array destructor steps by");

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}
};

template <>
class FxResponseArgs<0> : public FxResponseArgsBase
{
public:
    FxResponseArgs();
    virtual ~FxResponseArgs() = default;

    Element575960 unk08[0x1];  // 08
    std::uint8_t unk20[0x8];  // 20
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "the size the deleting destructor frees");
