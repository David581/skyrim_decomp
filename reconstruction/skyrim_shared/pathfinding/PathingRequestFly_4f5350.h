// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFly, PathingRequest: EXE_RTTI
// CopyInto, QueryType, pad08, field100, field108, field110, field114, field118, field11C, field120, pad121: GUESS(low)
#pragma once

#include <cstdint>

class PathingRequest
{
public:
    virtual ~PathingRequest();
    virtual std::uint32_t QueryType() const;
    virtual void CopyInto(PathingRequest* target) const;

    std::uint8_t pad08[0xF8];
};
static_assert(sizeof(PathingRequest) == 0x100, "pathing request base size");

class PathingRequestFly : public PathingRequest
{
public:
    // Copies the flight parameters, then the shared request state, into the target.
    void CopyInto(PathingRequest* target) const override;

    std::uint32_t field100;
    std::uint32_t pad104;
    std::uint64_t field108;
    std::uint32_t field110;
    std::uint8_t  field114;
    std::uint8_t  pad115[3];
    std::uint32_t field118;
    std::uint32_t field11C;
    std::uint8_t  field120;
    std::uint8_t  pad121[7];
};
static_assert(sizeof(PathingRequestFly) == 0x128, "flight pathing request size");
