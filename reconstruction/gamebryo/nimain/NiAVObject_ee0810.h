// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18895 (GetAppCulled resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Community source: GetAppCulled resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAVObject.cpp:49 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiObjectNET, NiAVObject, NiCollisionObject, NiTransform, IsEqual, GetAppCulled, collisionObject, local, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01..Slot1B, NiTransform::operator!=, mine, theirs, compared, unknown08, unknown30, unknown7C, transformWords, candidate, other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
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
    virtual bool IsEqual(NiObject* candidate);
};

class NiObjectNET : public NiObject
{
public:
    bool IsEqual(NiObject* candidate) override;

    std::uint8_t unknown08[0x28];
};
static_assert(0x30 == sizeof(NiObjectNET), "the named object base is 0x30 bytes");

class NiCollisionObject : public NiObject
{
};

// A local transform; its comparison operator is defined outside this unit.
struct NiTransform
{
    bool operator!=(const NiTransform& compared) const;

    float transformWords[0xD];
};
static_assert(0x34 == sizeof(NiTransform), "rotation, translation and scale");


class NiAVObject : public NiObjectNET
{
public:
    bool IsEqual(NiObject* candidate) override;

    bool GetAppCulled() const { return (flags & 1) != 0; }

    std::uint8_t       unknown30[0x10];
    NiCollisionObject* collisionObject;
    NiTransform        local;
    std::uint8_t       unknown7C[0x78];
    std::uint32_t      flags;
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object at 0x40");
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform at 0x48");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flag word at 0xF4");
