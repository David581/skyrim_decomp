// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyOrbit, PathingRequestFly, PathingRequest, BSPathingRequest, BSIntrusiveRefCounted: EXE_RTTI
// CopyData, a_target, dest, baseData, orbitData, OrbitData, unk00, unk04, unk08, unk0C, unk10: GUESS(low); slot 2 of the request vtable, which copies a request's settings into another request
#pragma once

#include <cstdint>

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();
    virtual void Unk_01();
    virtual void CopyData(BSPathingRequest* a_target) const;
};

class PathingRequest : public BSPathingRequest
{
};

class PathingRequestFly : public PathingRequest
{
public:
    void CopyData(BSPathingRequest* a_target) const override;

    // The base requests' members are not modelled in this unit.
    std::uint8_t baseData[0x120];  // 008
};

class PathingRequestFlyOrbit : public PathingRequestFly
{
public:
    // Five 32-bit settings of the orbit request; their meaning is not established.
    struct OrbitData
    {
        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        std::uint32_t unk08;  // 08
        std::uint32_t unk0C;  // 0C
        std::uint32_t unk10;  // 10
    };

    void CopyData(BSPathingRequest* a_target) const override;  // compared: 0x4f74a0

    OrbitData orbitData;  // 128
};
static_assert(sizeof(PathingRequestFly) == 0x128, "the orbit settings follow the fly request at 0x128");
