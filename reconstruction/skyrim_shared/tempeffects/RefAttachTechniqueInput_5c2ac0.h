// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RefAttachTechniqueInput: CRASHLOGGER_PDB(59818@2026.10.24)
// AttachTechniqueInput, Subobject40, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, subobject40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Subobject40 {
public:
    ~Subobject40();

    std::uint64_t unk00;
};
static_assert(sizeof(Subobject40) == 0x8, "Subobject40 size must be 0x8");

class AttachTechniqueInput {
public:
    virtual ~AttachTechniqueInput();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(AttachTechniqueInput) == 0x20, "AttachTechniqueInput size must be 0x20");

class RefAttachTechniqueInput : public AttachTechniqueInput {
public:
    RefAttachTechniqueInput();
    ~RefAttachTechniqueInput() override = default;

    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    Subobject40 subobject40;
};
static_assert(offsetof(RefAttachTechniqueInput, subobject40) == 0x40, "subobject40 offset must be 0x40");
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size must be 0x48");
