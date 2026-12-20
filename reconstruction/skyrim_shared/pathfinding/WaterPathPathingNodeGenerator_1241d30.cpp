// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1241d30 WaterPathPathingNodeGenerator::WaterPathPathingNodeGenerator
#include "WaterPathPathingNodeGenerator_1241d30.h"

// Initializes the water path node generator from the source parameters and endpoints.
WaterPathPathingNodeGenerator::WaterPathPathingNodeGenerator(
    const Source1241d30* source,
    void* unk10Arg,
    const Vec3_1241d30& startPosArg,
    const Vec3_1241d30& endPosArg,
    void* baseArg)
    : Base1241d30(baseArg)
    , unk10(unk10Arg)
    , unk18(source->valueC0)
    , unk1C(source->valueC4)
    , startPos(startPosArg)
    , endPos(endPosArg)
{
}
