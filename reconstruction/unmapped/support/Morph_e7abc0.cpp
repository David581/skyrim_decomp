// Source exposure: mixed (pinned image and community declarations via project headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe7abc0 Morph_e7abc0::BuildPaths
// CI hash: 0xe7abc0 ?BuildPaths@Morph_e7abc0@@QEAAXPEAUMesh_e7abc0@@MPEAUMorphContext_e7abc0@@PEAUMorphGrid_e7abc0@@@Z
// Adapted bodies: none
#include "Morph_e7abc0.h"

// Build each run of paths, flushing at a group boundary and after the last group.
void Morph_e7abc0::BuildPaths(Mesh_e7abc0* mesh, float tolerance, MorphContext_e7abc0* context, MorphGrid_e7abc0* grid)
{
    auto* buffer = context->cache->buffer;
    auto* path = &buffer->path;
    path->Reset();
    path->SetTolerance(tolerance);
    buffer->mode = (shape.flags >> 3) & 1;
    if (shape.flags & 0x10) {
        mesh->SetBounds(shape.bounds, shape.GetWidth());
    }
    if (grid) {
        grid->Update();
        if (shape.flags & 0x10) {
            mesh->SetBounds(grid->Transform(shape.bounds), shape.GetWidth());
        }
    }
    const auto size = count;
    for (std::size_t i = 0; i < size; ++i) {
        auto& group = groups[i];
        if (group.boundary) {
            shape.Emit(mesh, path, context, grid);
            path->Reset();
        } else {
            Functione784b0(&group, path);
        }
    }
    shape.Emit(mesh, path, context, grid);
    path->Reset();
    if (grid && grid->items.size) {
        grid->Finish();
        mesh->AddGrid(grid->items);
    }
}
