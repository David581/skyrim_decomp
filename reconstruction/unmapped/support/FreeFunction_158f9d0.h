// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged triangle builder Function158f1e0 in unmapped/support/FreeFunction_158f1e0, with lines in place of triangles; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LineBuilder_158f9d0, LineFactory_158f9d0: STANDIN GUESS(low); the first is declared again because the merged LineBatch_158f5b0, Batch_158f6f0 and Builder_158f800 end before the parent node; the second adds the slots that the merged MeshFactory_158f1e0 leaves out
// numVerts00, verts08, colors10, lineStarts18, parentNode20, CreateLines, VFunc02 to VFunc12, a_numLines, a_numVerts, a_verts, a_arg4, a_colors, a_indices, Vertex_158f9d0, Color_158f9d0, x, y, z, r, g, b, a: GUESS(low)
// Flush_158f9d0, a_builder: GUESS(low); the function name is that of the merged FreeFunction_158f5b0.h
// Mesh_158f1e0, SceneNode_158f1e0, AttachChild, ScrapHeap_158f1e0, MemoryManager_158f1e0, MeshFactory_158f1e0, the three globals: from FreeFunction_158f1e0.h, labelled there
// Adapted bodies: Function158f1e0 and GetMemoryManager, from unmapped/support/FreeFunction_158f1e0.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_158f1e0.h"

struct Vertex_158f9d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vertex_158f9d0) == 0x0C, "Vertex_158f9d0 size");

struct Color_158f9d0
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(Color_158f9d0) == 0x10, "Color_158f9d0 size");

// The mesh factory up to the slot that builds a set of lines.
struct LineFactory_158f9d0 : MeshFactory_158f1e0
{
    virtual void          VFunc02() = 0;
    virtual void          VFunc03() = 0;
    virtual void          VFunc04() = 0;
    virtual void          VFunc05() = 0;
    virtual void          VFunc06() = 0;
    virtual void          VFunc07() = 0;
    virtual void          VFunc08() = 0;
    virtual void          VFunc09() = 0;
    virtual void          VFunc0A() = 0;
    virtual void          VFunc0B() = 0;
    virtual void          VFunc0C() = 0;
    virtual void          VFunc0D() = 0;
    virtual void          VFunc0E() = 0;
    virtual void          VFunc0F() = 0;
    virtual void          VFunc10() = 0;
    virtual void          VFunc11() = 0;
    virtual void          VFunc12() = 0;
    virtual Mesh_158f1e0* CreateLines(  // slot 0x13
        std::uint32_t  a_numLines,
        std::uint32_t  a_numVerts,
        void*          a_verts,
        void*          a_arg4,
        void*          a_colors,
        std::uint16_t* a_indices) = 0;
};

struct LineBuilder_158f9d0
{
    std::uint32_t      numVerts00;
    Vertex_158f9d0*    verts08;
    Color_158f9d0*     colors10;
    bool*              lineStarts18;  // set for a vertex that is joined to the next one
    SceneNode_158f1e0* parentNode20;
};
static_assert(offsetof(LineBuilder_158f9d0, verts08) == 0x08, "LineBuilder_158f9d0::verts08 offset");
static_assert(offsetof(LineBuilder_158f9d0, colors10) == 0x10, "LineBuilder_158f9d0::colors10 offset");
static_assert(offsetof(LineBuilder_158f9d0, lineStarts18) == 0x18, "LineBuilder_158f9d0::lineStarts18 offset");
static_assert(offsetof(LineBuilder_158f9d0, parentNode20) == 0x20, "LineBuilder_158f9d0::parentNode20 offset");

// Builds a set of lines from the buffered vertices, attaches it to the parent node, and empties the buffer.
Mesh_158f1e0* Flush_158f9d0(LineBuilder_158f9d0* a_builder);  // compared: 0x158f9d0
