// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathingRequestHide, Function4f7dc0: GUESS(low)
// PathingRequestSink, Reserved00, Visit: GUESS(low)
// Function11b81e0: GUESS(low)
// leaf00, unk08, unk100, unk108, unk130: GUESS(low)
// LeafForward4e3390, Forward: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/LeafForward4e3390.h"

class PathingRequestSink;

void Function11b81e0(void* a_self, void* a_arg);

class PathingRequestHide
{
public:
    LeafForward4e3390 leaf00;       // 00
    std::uint64_t     unk08[0x1F];  // 08
    std::uint64_t     unk100;       // 100
    std::uint64_t     unk108[5];    // 108
    std::uint64_t     unk130;       // 130

    void* Function4f7dc0(PathingRequestSink* a_sink);
};
static_assert(offsetof(PathingRequestHide, unk08) == 0x08, "PathingRequestHide unk08");
static_assert(offsetof(PathingRequestHide, unk100) == 0x100, "PathingRequestHide unk100");
static_assert(offsetof(PathingRequestHide, unk130) == 0x130, "PathingRequestHide unk130");

class PathingRequestSink
{
public:
    virtual void Reserved00();          // 00
    virtual void* Visit(void* a_arg);   // 01
};
