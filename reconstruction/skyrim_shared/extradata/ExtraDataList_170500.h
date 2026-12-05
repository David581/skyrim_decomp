// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList: STANDIN GUESS(low); owner inferred from neighbouring units
// GetStartingRotation170500, StartingPositionData170500, Point3f170500, FindRecord, Create, kStartingPositionType: GUESS(low)
#pragma once

#include <cstdint>

struct Point3f170500
{
    float x;
    float y;
    float z;
};

// Layout of the starting-position extra record (only the members this unit touches).
struct StartingPositionData170500
{
    std::uint8_t unk00[0x10];
    Point3f170500    position;
    Point3f170500    rotation;
};
static_assert(sizeof(StartingPositionData170500) == 0x28, "StartingPositionData170500 size");

class ExtraDataList
{
public:
    StartingPositionData170500* FindRecord(std::uint32_t typeIndex);
    StartingPositionData170500* Create(void* ownerRef);

    // Copies the starting rotation, creating the record when absent.
    Point3f170500* GetStartingRotation170500(Point3f170500* out, void* ownerRef);
};
