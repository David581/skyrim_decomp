// Source exposure: mixed (pinned image, community declarations and CrashLogger names through the headers).
// Code origin: layout from GFxShapeNoStyles.h and block cleanup from Obje25990_e25990.h in this project at 0e786a2de4.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxShapeBase, GFxShapeNoStyles, edgeBounds: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMeshCache, GFxShapeExtraData, GFxPathAllocator, PathPage, next, meshes, allocator, first, last, used, pageSize, Detach, extra: STANDIN GUESS(low); follows the shape and page fields of GFxShapeNoStyles.h.
// Adapted bodies: GFxPathAllocator destructor follows BlockList in Obje25990_e25990.h at 0e786a2de4 (this project).
// DestroyShapeInPlace, ShapeCleanup: GUESS(low); model complete destruction without claiming the original entry point was a free function.
#pragma once

#include "MovieActionQueue_d45490.h"

// The shared shape header leaves the page links untyped and the allocator cleanup undeclared.
// These stand-ins give the allocator ownership of its pages.
namespace ShapeCleanup
{
class GFxShapeBase;
class GFxMeshCache
{
public:
    void Detach(GFxShapeBase* shape);  // callee at 0xdf1ac0
};

class GFxShapeExtraData
{
public:
    virtual ~GFxShapeExtraData();  // 00
};

// Only the destruction slot of the shape is known here.
class GFxShapeBase : public GNewOverrideBase
{
public:
    // Remove the cached meshes before releasing the shape's extra data.
    virtual ~GFxShapeBase()
    {
        if (meshes) {
            meshes->Detach(this);
        }
        meshes = nullptr;
        delete extra;
        extra = nullptr;
    }

    GRectF             edgeBounds;  // 08
    std::int32_t       unk18;       // 18
    GFxMeshCache*      meshes;      // 20
    void*              unk28;       // 28
    GFxShapeExtraData* extra;       // 30
};

struct PathPage
{
    PathPage* next;
};

struct GFxPathAllocator
{
    // Return the linked pages to the heap and clear the allocation cursor.
    ~GFxPathAllocator()
    {
        PathPage* page = first;
        while (page) {
            PathPage* next = page->next;
            g_globalHeap->Free(page);
            page = next;
        }
        first = nullptr;
        last = nullptr;
        used = 0;
    }

    PathPage*     first;
    PathPage*     last;
    std::uint16_t used;
    std::uint16_t pageSize;
};

// The path storage is inferred from the page list. Its original type is unknown.
class GFxShapeNoStyles : public GFxShapeBase
{
public:
    // Destroy the allocator before the base shape.
    ~GFxShapeNoStyles() override = default;

    std::uint16_t    unk38;      // 38
    GFxPathAllocator allocator;  // 40
    void*            unk58;      // 58
    void*            unk60;      // 60
    std::uint16_t    unk68;      // 68
};
static_assert(offsetof(GFxShapeNoStyles, allocator) == 0x40, "path allocator offset");
static_assert(sizeof(GFxShapeNoStyles) == 0x70, "shape size");
}  // namespace ShapeCleanup

void DestroyShapeInPlace(ShapeCleanup::GFxShapeNoStyles* shape);
