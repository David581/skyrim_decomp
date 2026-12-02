// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSHazard: GUESS(low); provisional class name
// Function2624f0: GUESS(low); provisional method name
// HazardModelSubobject, GetModelValue, ProcessModelValue25f240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeb1380.h"

void ProcessModelValue25f240(const char* value);

class HazardModelSubobject {
public:
    virtual ~HazardModelSubobject() = default;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual const char* GetModelValue();

    Unlockeb1380 modelName;
};

static_assert(offsetof(HazardModelSubobject, modelName) == 0x08, "HazardModelSubobject::modelName offset");

class BGSHazard {
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    HazardModelSubobject model;

    void Function2624f0();
};

static_assert(offsetof(BGSHazard, model) == 0x40, "BGSHazard::model offset");
