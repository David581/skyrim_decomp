// Source exposure: mixed (the merged AutoMemContext.h with its own sources; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fb2f0 CellMopp_3fb2f0::HeightFieldWeldingTasklet::Unk_02
// CI hash: 0x3fb2f0 ?Unk_02@HeightFieldWeldingTasklet@CellMopp_3fb2f0@@UEAAXXZ
// Adapted bodies: none
#include "HeightFieldWeldingTasklet_3fb2f0.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kWeldingMemoryContext = 0x30;
}

// Runs the welding step on the shape's triangles, then gives up the shape.
void CellMopp_3fb2f0::HeightFieldWeldingTasklet::Unk_02()
{
    AutoMemContext context(kWeldingMemoryContext);
    HeightFieldShape* welded = shape.shape;
    hkpTriSampledHeightFieldCollection* collection = welded->collection;
    collection->sub_140A59560(welded, nullptr, true, false);
    shape.Reset();
}
