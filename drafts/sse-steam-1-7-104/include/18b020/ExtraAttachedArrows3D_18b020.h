// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraAttachedArrows3D, ArrowOwnerStand, ArrowSourceStand, ArrowTargetStand, ArrowNodeStand, Function18b020, FindNode405a50, FindIndex223d10, owner, source, unk00, unk30: GUESS(low)
// ExtraAttachedArrows3D::Function18b020: CRASHLOGGER_PDB(59818@2026.10.24); size only
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrowNodeStand;

struct ArrowSourceStand
{
    ArrowNodeStand* FindNode405a50();
};

struct ArrowOwnerStand
{
    std::uint8_t unk00[0x30];
    ArrowSourceStand* source;
};
static_assert(offsetof(ArrowOwnerStand, source) == 0x30, "source sits at 0x30");

struct ArrowTargetStand
{
    std::int32_t FindIndex223d10(ArrowNodeStand* node, bool first, bool second, bool third);
};

class ExtraAttachedArrows3D
{
public:
    bool Function18b020(ArrowTargetStand* target, std::uint16_t* outIndex);

    ArrowOwnerStand* owner;
};
