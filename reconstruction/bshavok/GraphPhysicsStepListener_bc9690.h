// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Partbd7de0, Partbd7de0::unk00, Element555d00, Element555d00::unk00: GUESS(low) STANDIN
// bhkIWorldStepListener, GraphPhysicsStepListener: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// GraphPhysicsStepListener::unk08, GraphPhysicsStepListener::unk18, GraphPhysicsStepListener::unk108, GraphPhysicsStepListener::unk110: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Partbd7de0
{
public:
    ~Partbd7de0();  // callee at 0xbd7de0

    std::uint64_t unk00;  // 00
};

// An array element, destroyed out of line.
class Element555d00
{
public:
    ~Element555d00();  // callee at 0x555d00

    std::uint8_t unk00[0x8];  // 00
};
static_assert(sizeof(Element555d00) == 0x8, "the element size the array destructor steps by");

class bhkIWorldStepListener
{
public:
    virtual ~bhkIWorldStepListener() {}
};

class GraphPhysicsStepListener : public bhkIWorldStepListener
{
public:
    GraphPhysicsStepListener();
    virtual ~GraphPhysicsStepListener() = default;

    std::uint8_t unk08[0x10];  // 08
    Element555d00 unk18[0x1e];  // 18
    Partbd7de0 unk108;  // 108
    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(GraphPhysicsStepListener) == 0x128, "the size the deleting destructor frees");
