// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingNode, BSPathingLocation, BSPathingStreamRead, NiPoint3, MovementMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingNode::Read, location, actionAtNode: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadAction, tangent, pad44, unk00, x, y, z, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementMessage;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class BSPathingStreamRead
{
public:
    virtual ~BSPathingStreamRead();  // 00
    virtual bool Read(float& a_value);  // 01

    void Read(NiPoint3& a_point)
    {
        Read(a_point.x);
        Read(a_point.y);
        Read(a_point.z);
    }

    void ReadAction(MovementMessage*& a_out);  // external
};

struct BSPathingLocation
{
    void Read(BSPathingStreamRead* a_stream);  // external

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingNode
{
    void Read(BSPathingStreamRead* a_stream);  // compared: 0x1203e70

    BSPathingLocation location;      // 00
    MovementMessage*  actionAtNode;  // 30
    NiPoint3          tangent;       // 38
    std::uint32_t     pad44;         // 44
};
static_assert(offsetof(BSPathingNode, location) == 0x00, "BSPathingNode::location offset");
static_assert(offsetof(BSPathingNode, actionAtNode) == 0x30, "BSPathingNode::actionAtNode offset");
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "BSPathingNode::tangent offset");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");
