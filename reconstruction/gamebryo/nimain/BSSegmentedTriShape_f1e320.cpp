// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf1e320 BSSegmentedTriShape::OnVisible
// Adapted bodies: AutoMemContext resembles the sibling body cited in the header (CC0-1.0), which was not opened; it is written like the project's existing AutoMemContext units.
#include "BSSegmentedTriShape_f1e320.h"

void BSSegmentedTriShape::OnVisible(NiCullingProcess* a_process, std::int32_t a_arg)
{
    constexpr std::uint32_t kSegmentedShapeMemoryContext = 67;
    AutoMemContext context(kSegmentedShapeMemoryContext);
    if (segmentTotal > 0) {
        BSTriShape::OnVisible(a_process, a_arg);
    }
}
