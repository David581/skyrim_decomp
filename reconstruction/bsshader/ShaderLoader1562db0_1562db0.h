// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through the included headers; CrashLogger PDB names, 2013 map names and community headers through ScatterTableTraits_1563360.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::Renderer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ShaderLoader1562db0, Function1562db0, ShaderFile1562db0, ShaderSet1562db0, Function100ffe0, Function10104d0, g_renderer3331f40, unk00, shaders, lock, unk08, collectedSet, a_file, a_tail, a_set, a_unk, a_shader: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "bscore/BSCriticalSection_5eec80.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "unmapped/support/ScatterTableTraits_1563360.h"

struct ShaderFile1562db0;

// RULE-EXCEPTION: R1, partial view of BSGraphics::Renderer, as far as it makes shaders from a file; the merged bsshader/Renderer_1578e50.h gives the first function other types.
namespace BSGraphics
{
class Renderer
{
public:
    Object_1563360*  Function100ffe0(ShaderFile1562db0* a_file, void* a_unk);  // callee at 0x100ffe0
    Object_1563360** Function10104d0(Object_1563360* a_shader);                // callee at 0x10104d0, gives the link to the next shader of a list
};
}

extern BSGraphics::Renderer g_renderer3331f40;  // data at 0x3331f40

// The shaders of one kind by their numbers.
struct ShaderSet1562db0
{
    std::uint64_t                               unk00;    // 00
    BSTScatterTable<ScatterTableTraits_1563360> shaders;  // 08
};
static_assert(offsetof(ShaderSet1562db0, shaders) == 0x08, "ShaderSet1562db0::shaders offset");

class ShaderLoader1562db0
{
public:
    void Function1562db0(ShaderFile1562db0* a_file, Object_1563360**& a_tail, ShaderSet1562db0* a_set);  // compared: 0x1562db0

    std::uint32_t          unk00;         // 00
    BSNonReentrantSpinLock lock;          // 04
    std::uint64_t          unk08[4];      // 08
    ShaderSet1562db0*      collectedSet;  // 28
};
static_assert(offsetof(ShaderLoader1562db0, lock) == 0x04, "ShaderLoader1562db0::lock offset");
static_assert(offsetof(ShaderLoader1562db0, collectedSet) == 0x28, "ShaderLoader1562db0::collectedSet offset");
