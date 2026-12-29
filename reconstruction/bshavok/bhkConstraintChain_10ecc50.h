// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; the pinned image listing; names of the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain, hkConstraintChainCinfo, hkConstraintCinfo, hkSerializableCinfo: EXE_RTTI
// bhkConstraintChain::LinkObject_140E41C90: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetNumberOfLinkIDs, GetObjectFromLinkID: SYMBOLS(tesv-2013-map)
// bhkRefObject_10ecc50, GetCinfo, LinkObject_1091650, constrainedEntities, unk00, unk18, a_stream, a_created, kConstraintMemoryContext, the slots without a purpose, referencedObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

class hkReferencedObject;

// The allocation context constraints switch to.
const std::uint32_t kConstraintMemoryContext = 0x32;

// The engine's wrapper of a Havok object, as a stream hands it out.
struct bhkRefObject_10ecc50
{
    std::uint64_t       unk00[2];          // 00
    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject_10ecc50, referencedObject) == 0x10, "bhkRefObject_10ecc50::referencedObject offset");

class NiStream
{
public:
    std::uint32_t         GetNumberOfLinkIDs();   // callee at 0xee53f0
    bhkRefObject_10ecc50* GetObjectFromLinkID();  // callee at 0xee5390
};

// The settings a wrapper is built from.
struct hkSerializableCinfo
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(hkSerializableCinfo) == 0x10, "hkSerializableCinfo size");

struct hkConstraintCinfo : public hkSerializableCinfo
{
    virtual ~hkConstraintCinfo();

    std::uint64_t unk18[2];  // 18
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

struct hkConstraintChainCinfo : public hkConstraintCinfo
{
    hkArray<hkReferencedObject*> constrainedEntities;  // 28
};
static_assert(sizeof(hkConstraintChainCinfo) == 0x38, "hkConstraintChainCinfo size");

// A row of bodies that are linked one to the next.
class bhkConstraintChain
{
public:
    virtual void Slot00();                                            // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual void Slot03();                                            // 03
    virtual void Slot04();                                            // 04
    virtual void Slot05();                                            // 05
    virtual void Slot06();                                            // 06
    virtual void Slot07();                                            // 07
    virtual void Slot08();                                            // 08
    virtual void Slot09();                                            // 09
    virtual void Slot0A();                                            // 0A
    virtual void Slot0B();                                            // 0B
    virtual void Slot0C();                                            // 0C
    virtual void Slot0D();                                            // 0D
    virtual void Slot0E();                                            // 0E
    virtual void Slot0F();                                            // 0F
    virtual void Slot10();                                            // 10
    virtual void Slot11();                                            // 11
    virtual void Slot12();                                            // 12
    virtual void Slot13();                                            // 13
    virtual void Slot14();                                            // 14
    virtual void Slot15();                                            // 15
    virtual void Slot16();                                            // 16
    virtual void Slot17();                                            // 17
    virtual void Slot18();                                            // 18
    virtual void Slot19();                                            // 19
    virtual void Slot1A();                                            // 1A
    virtual void Slot1B();                                            // 1B
    virtual void Slot1C();                                            // 1C
    virtual void Slot1D();                                            // 1D
    virtual void Slot1E();                                            // 1E
    virtual void Slot1F();                                            // 1F
    virtual void Slot20();                                            // 20
    virtual void Slot21();                                            // 21
    virtual void Slot22();                                            // 22
    virtual void Slot23();                                            // 23
    virtual void Slot24();                                            // 24
    virtual void Slot25();                                            // 25
    virtual void Slot26();                                            // 26
    virtual void Slot27();                                            // 27
    virtual void Slot28();                                            // 28
    virtual void Slot29();                                            // 29
    virtual void Slot2A();                                            // 2A
    virtual void Slot2B();                                            // 2B
    virtual void Slot2C();                                            // 2C
    virtual void Slot2D();                                            // 2D
    virtual void Slot2E();                                            // 2E
    virtual hkSerializableCinfo* GetCinfo(bool& a_created);  // 2F

    void LinkObject_1091650(NiStream& a_stream);    // callee at 0x1091650
    void LinkObject_140E41C90(NiStream& a_stream);  // compared: 0x10ecc50
};
