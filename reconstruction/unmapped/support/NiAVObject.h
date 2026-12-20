// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiAVObject: STANDIN GUESS(low)
// NiAVObject::Cull_140C57140, NiAVObjectCuller, unk00, flags, Slot00, Slot22: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

class NiAVObjectCuller {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22(NiAVObject* obj, void* context) = 0;
};

class NiAVObject {
public:
    // Forwards the object to the culler when bit 0 of flags is clear.
    void Cull_140C57140(NiAVObjectCuller* culler, void* context);  // compared: 0xee0f30

    std::uint8_t unk00[0xF4];
    std::uint8_t flags;
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags sits at 0xF4");
