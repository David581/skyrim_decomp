// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NavMesh, Function11e3850, Function11e2ed0: GUESS(low)
// NavMeshSharedState, g_navMeshSharedState, unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

struct NavMeshSharedState
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

extern NavMeshSharedState* g_navMeshSharedState;

class NavMesh
{
public:
    std::uint16_t Function11e2ed0(std::uint32_t a_arg, void* a_out);

    bool Function11e3850(std::uint32_t a_arg);
};
