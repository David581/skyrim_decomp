// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyHover, PathingRequestFlyHover::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, PathingRequest::CopyBase4f5350, HoverTail4f6310, HoverTail4f6310::CopyTo, hoverA, hoverB, hoverC, tail138, unk00, unk134: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequest
{
public:
    void CopyBase4f5350(PathingRequest* dest);

    std::uint8_t unk00[0x128];
};

struct HoverTail4f6310
{
    void CopyTo(HoverTail4f6310* dest);

    std::uint8_t unk00[0x8];
};

class PathingRequestFlyHover : public PathingRequest
{
public:
    void Func2(PathingRequestFlyHover* dest);

    std::uint32_t   hoverA;
    std::uint32_t   hoverB;
    std::uint32_t   hoverC;
    std::uint32_t   unk134;
    HoverTail4f6310 tail138;
};
static_assert(offsetof(PathingRequestFlyHover, hoverA) == 0x128, "PathingRequestFlyHover::hoverA offset");
static_assert(offsetof(PathingRequestFlyHover, tail138) == 0x138, "PathingRequestFlyHover::tail138 offset");
