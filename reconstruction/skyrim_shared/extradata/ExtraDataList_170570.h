// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList: STANDIN GUESS(low); owner inferred from neighbouring units
// GetStartingPosition170570, StartingPositionData170570, Point3f170570, FindRecord, Create, kStartingPositionType: GUESS(low)
#pragma once

#include <cstdint>

struct Point3f170570
{
    float x;
    float y;
    float z;
};

// Layout of the starting-position extra record (only the members this unit touches).
struct StartingPositionData170570
{
    std::uint8_t unk00[0x10];
    Point3f170570    position;
    Point3f170570    rotation;
};
static_assert(sizeof(StartingPositionData170570) == 0x28, "StartingPositionData170570 size");

class ExtraDataList
{
public:
    StartingPositionData170570* FindRecord(std::uint32_t typeIndex);
    StartingPositionData170570* Create(void* ownerRef);

    // Copies the starting position, creating the record when absent.
    Point3f170570* GetStartingPosition170570(Point3f170570* out, void* ownerRef);
};
