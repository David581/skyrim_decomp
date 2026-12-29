// Source exposure: mixed (pinned image and community declarations via project headers).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Morph_e7abc0, MorphPath_e7abc0, Reset, SetTolerance, mode, MorphShape_e7abc0, MorphGrid_e7abc0, MorphGroup_e7abc0, MorphContext_e7abc0, MorphCache_e7abc0, PathBuffer_e7abc0, GridItems_e7abc0, Mesh_e7abc0, BuildPaths, SetBounds, AddGrid, GetWidth, Emit, Finish, boundary, path, groups, count, shape: GUESS(low) STANDIN; shape and path data consistent with the project morph destructor and group emitter.
// Statee62ae0, HitShapeBase, HitTransform, HitBounds, GridE784b0, Functione784b0: declared and labelled in the included project headers.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e21390.h"
#include "FreeFunction_e62ae0.h"
#include "FreeFunction_e784b0.h"

// The reset routine covers this state. The enclosing buffer owns the following mode flag.
struct MorphPath_e7abc0 : Statee62ae0
{
    void Reset();  // callee at 0xe62ae0
    void SetTolerance(float tolerance);  // callee at 0xe636a0
};

struct PathBuffer_e7abc0
{
    std::uint8_t unk00[0x10];
    MorphPath_e7abc0 path;
    bool mode;
};
static_assert(offsetof(PathBuffer_e7abc0, mode) == 0x78, "mode flag");

struct MorphCache_e7abc0
{
    std::uint8_t unk00[0x20];
    PathBuffer_e7abc0* buffer;
};

struct MorphContext_e7abc0
{
    std::uint8_t unk00[0xA8];
    MorphCache_e7abc0* cache;
};

struct GridItems_e7abc0
{
    void* data;
    std::size_t size;
};

struct MorphGrid_e7abc0 : HitTransform
{
    std::uint8_t unk00[0x168];
    GridItems_e7abc0 items;
    void Finish();  // callee at 0xdeea00
};

struct Mesh_e7abc0
{
    void SetBounds(const HitBounds& box, float width);  // callee at 0xe68470
    void AddGrid(const GridItems_e7abc0& items);  // callee at 0xe68270
};

struct MorphShape_e7abc0 : HitShapeBase
{
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual float GetWidth();

    void Emit(Mesh_e7abc0* mesh, MorphPath_e7abc0* path, MorphContext_e7abc0* context, MorphGrid_e7abc0* grid);  // callee at 0xe26380
};

struct MorphGroup_e7abc0 : GridE784b0
{
    std::size_t capacity;
    bool boundary;
};
static_assert(offsetof(MorphGroup_e7abc0, boundary) == 0x30, "boundary flag");
static_assert(sizeof(MorphGroup_e7abc0) == 0x38, "path group stride");

// GFxMorphCharacterDef_e78340.h places the shape and group array here. Its shape
// lacks the virtual width query and its array omits the path and boundary fields.
// The association with the morph class remains a guess.
struct Morph_e7abc0
{
    std::uint8_t unk00[0x20];
    MorphShape_e7abc0 shape;
    std::uint8_t unk60[0x100];
    MorphGroup_e7abc0* groups;
    std::size_t count;

    void BuildPaths(Mesh_e7abc0* mesh, float tolerance, MorphContext_e7abc0* context, MorphGrid_e7abc0* grid);
};
static_assert(offsetof(Morph_e7abc0, groups) == 0x160, "group array");
