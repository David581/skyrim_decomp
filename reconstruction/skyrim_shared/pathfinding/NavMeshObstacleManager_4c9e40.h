// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NavMeshObstacleManager::Function4c9e40: GUESS(low)
// NavMeshObstacleManager, unk00, unk08, flag09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NavMeshObstacleManager
{
public:
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
    bool          flag09; // 09

    void Function4c9e40();
};
static_assert(offsetof(NavMeshObstacleManager, flag09) == 0x9, "NavMeshObstacleManager::flag09 offset");
