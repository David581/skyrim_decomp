// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosePoint, PathingRequestClosePoint::PathingRequestClosePoint, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// ClosePointTarget_4f22c0, unknown08, unknown00, target, minRadius, maxRadius, flag138, flag139, flag13A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPathingRequest
{
public:
    BSPathingRequest(const BSPathingRequest& a_other);  // external: 0x4e32b0
    virtual ~BSPathingRequest();                        // external: 0x4e3290

    std::uint8_t unknown08[0xF8];  // 08
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

struct ClosePointTarget_4f22c0
{
    ClosePointTarget_4f22c0(const ClosePointTarget_4f22c0& a_other);  // external: 0x11b6600

    std::uint8_t unknown00[0x30];  // 00
};
static_assert(sizeof(ClosePointTarget_4f22c0) == 0x30, "ClosePointTarget_4f22c0 size");

class PathingRequestClosePoint : public BSPathingRequest
{
public:
    PathingRequestClosePoint(const PathingRequestClosePoint& a_other);  // compared: 0x4f22c0

    ClosePointTarget_4f22c0 target;  // 100
    std::uint32_t minRadius;         // 130
    std::uint32_t maxRadius;         // 134
    bool flag138;                    // 138
    bool flag139;                    // 139
    bool flag13A;                    // 13A
};
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "PathingRequestClosePoint size");
