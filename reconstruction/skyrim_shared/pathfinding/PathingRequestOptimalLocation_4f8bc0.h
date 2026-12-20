// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestOptimalLocation, PathingRequestOptimalLocation::PathingRequestOptimalLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequest, VFunc00, unk08, field100, field104, field108, field10C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathingRequest
{
public:
    PathingRequest(const PathingRequest& a_other);  // external
    virtual void VFunc00();  // 00

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

class PathingRequestOptimalLocation : public PathingRequest
{
public:
    PathingRequestOptimalLocation(const PathingRequestOptimalLocation& a_other);  // compared: 0x4f8bc0

    std::uint32_t field100;  // 100
    std::uint32_t field104;  // 104
    std::uint32_t field108;  // 108
    std::uint32_t field10C;  // 10C
};
static_assert(offsetof(PathingRequestOptimalLocation, field100) == 0x100, "field100 offset");
static_assert(offsetof(PathingRequestOptimalLocation, field10C) == 0x10C, "field10C offset");
static_assert(sizeof(PathingRequestOptimalLocation) == 0x110, "PathingRequestOptimalLocation size");
