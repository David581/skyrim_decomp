// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x4c9e40 NavMeshObstacleManager::Function4c9e40
// Adapted bodies: none
#include "NavMeshObstacleManager_4c9e40.h"

// Sets the obstacle flag at offset 0x09 to true.
void NavMeshObstacleManager::Function4c9e40()
{
    flag09 = true;
}
