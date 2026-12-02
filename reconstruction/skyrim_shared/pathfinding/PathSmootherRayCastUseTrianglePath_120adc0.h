// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// PathSmootherRayCastUseTrianglePathBase, PathSmootherRayCastUseTrianglePathMember,
// PathSmootherRayCastUseTrianglePath, unk08, unk10, member18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PathSmootherRayCastUseTrianglePathBase {
public:
    virtual ~PathSmootherRayCastUseTrianglePathBase() {}
};

class PathSmootherRayCastUseTrianglePathMember {
public:
    ~PathSmootherRayCastUseTrianglePathMember();
};

class PathSmootherRayCastUseTrianglePath : public PathSmootherRayCastUseTrianglePathBase {
public:
    ~PathSmootherRayCastUseTrianglePath() override;

    std::uint64_t unk08;
    std::uint64_t unk10;
    PathSmootherRayCastUseTrianglePathMember member18;
};

static_assert(offsetof(PathSmootherRayCastUseTrianglePath, member18) == 0x18,
    "PathSmootherRayCastUseTrianglePath::member18 offset mismatch");
