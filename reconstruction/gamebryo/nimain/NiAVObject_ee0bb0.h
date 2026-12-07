// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; pinned-image observations).
// Code origin: adapted from the cited sibling body; declarations from labelled sources and pinned-image observations.
// Adapted bodies: NiAVObject::UpdateRigidDownwardPass save, set and restore of the controller bit around the controller pass, then the guarded world update (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1137, CC0-1.0); names come from CommonLibSSE-NG or are our own; none are taken from the sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1137 (rigid downward pass: controllers under the object's selective bit, world data unless the caller skips it).
// NiAVObject::UpdateRigidDownwardPass: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted, name not taken from it
// CrashLogger name and prototype are not followed: they name a slot of an unrelated template creator class, while the receiver and the callers show a NiAVObject member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, controllers, flags, NiTimeController, next, NiUpdateData, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Update: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot00 through Slot2D, unk08, unk20, FlagWordBit, SetDataFlag, kRunControllers, kSkipWorldDataBit, kSelectiveUpdateTransformsBit, kSelectiveUpdateControllerBit: GUESS(low)
#pragma once

#include <cstdint>

// Tests one bit of a flag word taken by value.
inline bool FlagWordBit(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

struct NiUpdateData
{
    // Mask of the bit that asks the pass to run time controllers, and the bit number that asks it to leave world data alone.
    static constexpr std::uint32_t kRunControllers = 1u << 0;
    static constexpr std::uint32_t kSkipWorldDataBit = 1;

    void SetDataFlag(std::uint32_t mask, bool on)
    {
        if (on) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

    float         time;
    std::uint32_t flags;
};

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
    virtual void Update(NiUpdateData& data);  // 27

    std::uint8_t unk08[0x38];
    // 40
    NiTimeController* next;
};

class NiAVObject
{
public:
    // Bit numbers of the selective update flags tested below.
    static constexpr std::uint32_t kSelectiveUpdateTransformsBit = 2;
    static constexpr std::uint32_t kSelectiveUpdateControllerBit = 3;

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
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void UpdateRigidDownwardPass(NiUpdateData& data, std::uint32_t passFlags);  // 2E
    virtual void UpdateWorldBound();                                                 // 2F
    virtual void UpdateWorldData(NiUpdateData* data);                                // 30

    std::uint8_t unk08[0x10];
    // 18
    NiTimeController* controllers;
    std::uint8_t unk20[0xD4];
    // F4
    std::uint32_t flags;
};
