// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MountInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// Subobject20, unk08, unk10, unk18, subobject20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/TableStoreLeaf78c5f0.h"

class Subobject20 {
public:
    ~Subobject20();

    std::uint64_t unk00;
};
static_assert(sizeof(Subobject20) == 0x08, "Subobject20 size must be 0x08");

class MountInteraction : public TableStoreLeaf78c5f0 {
public:
    MountInteraction();
    ~MountInteraction() override = default;

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    Subobject20 subobject20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(offsetof(MountInteraction, subobject20) == 0x20, "subobject20 offset must be 0x20");
static_assert(sizeof(MountInteraction) == 0x38, "MountInteraction size must be 0x38");
