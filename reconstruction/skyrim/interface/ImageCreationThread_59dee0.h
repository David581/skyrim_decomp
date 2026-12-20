// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Part59dbc0, Part59dbc0::unk00: GUESS(low) STANDIN
// BSTaskThread, ImageCreationThread: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ImageCreationThread::unk08, ImageCreationThread::unk68, ImageCreationThread::unk70, ImageCreationThread::unkA8, ImageCreationThread::unkB0: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A member destroyed out of line; only its first word is declared.
class Part59dbc0
{
public:
    ~Part59dbc0();  // callee at 0x59dbc0

    std::uint64_t unk00;  // 00
};

class BSTaskThread
{
public:
    virtual ~BSTaskThread();  // callee at 0xfc2770
};

class ImageCreationThread : public BSTaskThread
{
public:
    ImageCreationThread();
    virtual ~ImageCreationThread() = default;

    std::uint8_t unk08[0x60];  // 08
    Part59dbc0 unk68;  // 68
    std::uint8_t unk70[0x38];  // 70
    Part59dbc0 unkA8;  // A8
    std::uint8_t unkB0[0x38];  // B0
};
static_assert(sizeof(ImageCreationThread) == 0xe8, "the size the deleting destructor frees");
