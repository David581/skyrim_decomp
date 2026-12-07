// Source exposure: mixed (community declarations; permitted sibling game code; pinned-image observations).
// Code origin: adapted from the cited sibling bodies; declarations from labelled community headers and pinned-image observations.
// Adapted bodies: NiAVObject::SetSelectiveUpdateFlags if/else shape and flag order (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1259, CC0-1.0); NiAVObject::HasTransformDriver controller-list walk (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1240, CC0-1.0); NiAVObject::ApplyFlag set-or-clear (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250, CC0-1.0). Names come from CommonLibSSE-NG or are our own; none are taken from the sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1259 (selective update flags from controllers and the transform override bit).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1240 (walk of the controller list for a transform controller).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250 (set or clear one flag mask).
// NiAVObject::SetSelectiveUpdateFlags, NiAVObject::HasTransformDriver, NiAVObject::ApplyFlag: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); bodies adapted, names not taken from it
// CrashLogger name and prototype are not followed: they name a slot of an unrelated template creator class, while the receiver and the callers show a NiAVObject member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, SetSelectiveUpdateFlags, controllers, flags, NiTimeController, next, kSelectiveUpdate, kSelectiveUpdateTransforms, kSelectiveUpdateRigid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00 through Slot2A, unk08, unk20, DrivesTransform, HasTransformDriver, FlagWordBit, ApplyFlag, kTransformsOverrideBit: GUESS(low)
#pragma once

#include <cstdint>

class NiTimeController
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    // Whether this controller animates its target's transform.
    virtual bool DrivesTransform() const;

    std::uint8_t unk08[0x38];
    // 40: singly linked list of the target's controllers
    NiTimeController* next;
};

// Tests one bit of a flag word taken by value.
inline bool FlagWordBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

class NiAVObject
{
public:
    enum : std::uint32_t
    {
        kSelectiveUpdate = 1u << 1,
        kSelectiveUpdateTransforms = 1u << 2,
        kSelectiveUpdateRigid = 1u << 4,
        kTransformsOverrideBit = 7
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid);  // 2B

    bool HasTransformDriver() const
    {
        for (NiTimeController* controller = controllers; controller; controller = controller->next) {
            if (controller->DrivesTransform()) {
                return true;
            }
        }
        return false;
    }

    void ApplyFlag(std::uint32_t mask, bool on)
    {
        if (on) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

    std::uint8_t unk08[0x10];
    // 18
    NiTimeController* controllers;
    std::uint8_t unk20[0xD4];
    // F4
    std::uint32_t flags;
};
