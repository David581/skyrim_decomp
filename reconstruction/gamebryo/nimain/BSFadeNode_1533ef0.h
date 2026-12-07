// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// BSFadeNode, NiNode, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, NiTransform, NiUpdateData, x, y, z, entry, rotate, translate, scale, time, flags, UpdateTransformAndBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MoveWithOffset, OffsetMoveData, offset, targetTransform, destination, node, offsetX, offsetY, offsetZ, update, px, py, pz, source, Function1534830: GUESS(low)
// Slot01 to Slot30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    NiPoint3(const NiPoint3& source) : x(source.x), y(source.y), z(source.z) {}

    float x;
    float y;
    float z;

};
static_assert(0xC == sizeof(NiPoint3), "point size");

struct NiMatrix3
{
    float entry[3][3];
};
static_assert(0x24 == sizeof(NiMatrix3), "matrix size");

struct NiTransform
{
    // 00
    NiMatrix3 rotate;
    // 24
    NiPoint3  translate;
    // 30
    float     scale;
};
static_assert(0x34 == sizeof(NiTransform), "transform size");

struct NiUpdateData
{
    // 00
    float         time;
    // 04
    std::uint32_t flags;
};
static_assert(0x8 == sizeof(NiUpdateData), "update data size");

class BSFadeNode;

// What the move hands to its worker: the negated point, the target transform
// and the node being moved.
struct OffsetMoveData
{
    // 00
    NiPoint3    offset;
    // 0C
    NiTransform targetTransform;
    // 40
    BSFadeNode* node;
};
static_assert(0x40 == offsetof(OffsetMoveData, node), "node offset");
static_assert(0x48 == sizeof(OffsetMoveData), "move data size");

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& data);  // 31
};

class NiNode : public NiAVObject
{
};

class BSFadeNode : public NiNode
{
public:
    void MoveWithOffset(const NiPoint3& point, const NiTransform& destination);
    void Function1534830(OffsetMoveData& data);
};
