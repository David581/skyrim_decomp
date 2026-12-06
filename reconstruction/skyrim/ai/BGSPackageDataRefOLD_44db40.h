// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSPackageDataRefOLD: EXE_RTTI
// BGSPackageDataRefOLD::Function44db40, BGSPackageDataRefOLD::handle, Placed44db40, Placed44db40::Slot2C, Target44db40, Target44db40::flags, HandleValue44db40, Function1e5860, gNullHandle219e55c, Slot01 to Slot2B: GUESS(low)
// HandleValue44db40::value: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

class Target44db40
{
public:
    std::uint8_t unk00[0x28];
    // 0x28
    std::uint32_t flags;
};

class Placed44db40
{
public:
    virtual ~Placed44db40();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B();
    // slot 0x2c
    virtual Target44db40* Slot2C();
};

struct HandleValue44db40
{
    explicit HandleValue44db40(const Target44db40* target);

    std::uint32_t value;
};

Placed44db40* Function1e5860(std::uint32_t handle);

extern std::uint32_t gNullHandle219e55c;

class BGSPackageDataRefOLD
{
public:
    // Re-resolves the stored reference handle, falling back to the empty handle.
    void Function44db40();

    std::uint8_t unk00[0x10];
    // 0x10
    std::uint32_t handle;
};
static_assert(offsetof(BGSPackageDataRefOLD, handle) == 0x10, "handle offset");
