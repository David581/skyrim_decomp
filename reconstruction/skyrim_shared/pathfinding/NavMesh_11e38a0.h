// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NavMesh, Function11e38a0, Function11e38d0: GUESS(low)
// NavMeshGlobal, g_navMeshGlobal: GUESS(low)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct NavMeshGlobal
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(offsetof(NavMeshGlobal, unk08) == 0x08, "NavMeshGlobal::unk08 offset");

extern NavMeshGlobal* g_navMeshGlobal;

class NavMesh
{
public:
    static std::uint64_t Function11e38a0(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
    static std::uint64_t Function11e38d0(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, void* a_arg3, std::uint64_t a_arg4);
};
