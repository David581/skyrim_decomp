// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathFollowerStateKeepLastDirection: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathFollowerStateKeepLastDirection::LoadGame, PathFollowerStateKeepLastDirection::direction, PathFollowerStateKeepLastDirection::speed, PathFollowerStateKeepLastDirection::endReached, PathingStreamReader, PathingStreamReader::ReadFloat, PathingStreamReader::ReadUInt32, PathingStreamReader::ReadPoint, point, PathingRefLoader, PathingRefLoader::FindObject, stream, loader, value, savedId, UnkNN: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class PathingStreamReader
{
public:
    virtual ~PathingStreamReader();  // 00
    virtual void ReadFloat(float* value);  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void ReadUInt32(std::uint32_t* value);  // 04

    void ReadPoint(NiPoint3& point)
    {
        ReadFloat(&point.x);
        ReadFloat(&point.y);
        ReadFloat(&point.z);
    }
};

// Turns a saved identifier back into the object it named.
class PathingRefLoader
{
public:
    virtual ~PathingRefLoader();  // 00
    virtual void Unk01();  // 01
    virtual void* FindObject(std::uint32_t savedId);  // 02
};

class PathFollowerStateKeepLastDirection
{
public:
    virtual ~PathFollowerStateKeepLastDirection();

    // Reads back what the save routine wrote: the direction, the speed and the end check.
    void LoadGame(PathingStreamReader* stream, PathingRefLoader* loader);  // compared: 0x1246d00

    // 08
    NiPoint3 direction;
    // 14
    float speed;
    // 18
    void* endReached;
};
