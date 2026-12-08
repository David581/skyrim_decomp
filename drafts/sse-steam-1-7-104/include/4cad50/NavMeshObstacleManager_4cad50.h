// Source exposure: mixed (class names from the image's RTTI; community headers via a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshObstacleManager: EXE_RTTI
// NavMeshObstacleManager::HasObstacle, ObstacleList, items, slotCount, used, IndexOf, kNotFound, obstacles, g_obstacleLock31ecc80, unk00, unk0c, unk100: GUESS(low)
#pragma once

#include "../../../../reconstruction/bscore/BSReadWriteLock.h"
#include <cstdint>

// A growable array of obstacle pointers.
struct ObstacleList
{
    static constexpr std::uint32_t kNotFound = 0xffffffffu;

    std::uint32_t IndexOf(const void* item) const
    {
        std::uint32_t index = kNotFound;
        const std::uint32_t count = used;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (index != kNotFound) {
                break;
            }
            if (items[i] == item) {
                index = i;
            }
        }
        return index;
    }

    void** items;
    std::uint32_t slotCount;
    std::uint32_t unk0c;
    // 10
    std::uint32_t used;
    std::uint32_t unk14;
};

// Guards the obstacle lists of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;

class NavMeshObstacleManager
{
public:
    // Reports whether the obstacle is registered with the manager.
    bool HasObstacle(const void* obstacle);

    std::uint8_t unk00[0xe8];
    // E8
    ObstacleList obstacles;
    std::uint8_t unk100[0x8];
};
