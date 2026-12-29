// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fac0c0.cpp:227
// Adapted bodies: Explosion::Init3D, from momusdigital/f4_decomp src/f4global/f4g_140fac0c0.cpp, revision ac7151ed, CC0-1.0.
// Explosion::Init3D, bhkWorld::AddObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, Explosion::endKeyTime, Explosion::radius, TESForm, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, OBJ_REFR, data, angle, location, TESObjectCELL, NiRTTI, NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsFadeNode, NiObjectNET, NiAVObject, NiNode, BSFadeNode, NiTransform, NiMatrix3, NiPoint3, NiTimeController, NiControllerManager, NiControllerSequence, BSTHashMap, stringMap, activeSequences, NiTimeController::next, NiControllerSequence::Activate, NiControllerSequence::Deactivate, name, controllers, local, rotate, translate, scale, flags, offset, children, bhkWorld, FixedStrings, FixedStrings::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses
// TESObjectCELL::GetbhkWorld, BSFadeNode::HasAddonMarkerFlag, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24); the names the merged units give these callees
// NiAVObject::Function104cc30, NiMatrix3::BuildFromAnglesZYX, GetControllers, NiDynamicCast, FindSequence, GetFirst, GetAt: GUESS(low)
// unk060, unk210, unk140, unk<offset>, a_root, a_near, a_far, a_key, a_weight: GUESS(low)
// CRC32Calculator, CRC32Calculator::SizeOf64, NiUpdateData::time, NiObject::DeleteThis, NiTObjectArray::_capacity, NiTObjectArray::_size, NiTObjectArray::_growthSize, NiTObjectArray::_data, NiTObjectArray::_freeIdx, NiRTTI_NiControllerManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::StartAnimations: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Entry::value, NiRTTI::base, HasElements, BSFadeNode::SetFadeRange: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// BSFixedString, BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h, labelled there
// capacity, freeCount, lastFree, sentinel: GUESS(low); the community map has them with other spellings
// Length, a_name, a_flag, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Similar short helper: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:129 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; MIT)
// TESObjectREFR::AddMasterParticleAddonNodes, DeactivateAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTPrimitiveSet, NiTPrimitiveSet::_data, NiTPrimitiveSet::_capacity, NiTPrimitiveSet::_size, sequenceArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_easeInTime, a_easeOutTime, a_node, a_object, a_other, a_partnerSequence, a_priority, a_startOver, a_transition, a_value, a_xTurn, a_yTurn, a_zTurn: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedStringCS_14dd760.h"

class NiAVObject;
class NiControllerSequence;
class NiNode;
class NiObjectNET;

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// Hash table with chained entries.
template <class Key, class T>
class BSTHashMap
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10; null while the entry is free
    };

    // Copies out the value of a key; leaves a_value alone when there is none.
    bool GetAt(const Key& a_key, T& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.value));
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.value == a_key.value) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};

struct NiRTTI
{
    const char*   name;  // 00
    const NiRTTI* base;  // 08
};

extern const NiRTTI NiRTTI_NiControllerManager;  // data at 0x331dd58

class NiPoint3
{
public:
    // The length of the vector.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    void BuildFromAnglesZYX(float a_zTurn, float a_yTurn, float a_xTurn);  // callee at 0xede800

    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

struct NiUpdateData
{
    // Starts at time zero without flags.
    NiUpdateData() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

class BSFadeNode;

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          DeleteThis();      // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
    virtual void          Unk_04();          // 04
    virtual BSFadeNode*   AsFadeNode();      // 05
    virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D();
    virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24();

    std::uint8_t unk08[0x8];  // 08
};

class NiTimeController : public NiObject
{
public:
    static void StartAnimations(NiObjectNET* a_object);  // callee at 0xef84e0

    std::uint16_t     flags;            // 10
    std::uint8_t      unk12[0x2E];      // 12
    NiTimeController* next;             // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "NiTimeController::next offset");

class NiControllerSequence : public NiObject
{
public:
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::uint8_t a_priority, bool a_startOver, float a_weight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    std::uint8_t unk10[0x3C];  // 10
    float        endKeyTime;   // 4C
    std::uint8_t unk50[0x1C];  // 50
    float        offset;       // 6C
};
static_assert(offsetof(NiControllerSequence, endKeyTime) == 0x4C, "NiControllerSequence::endKeyTime offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");

// An engine array of objects; _freeIdx is one past the last place in use.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00


    // Whether the array has any element.
    bool HasElements() const { return _freeIdx > 0; }

    // The first element; the array must have one.
    T GetFirst() const { return _data[0]; }

    T*            _data;       // 08
    std::uint16_t _capacity;   // 10
    std::uint16_t _freeIdx;    // 12
    std::uint16_t _size;       // 14
    std::uint16_t _growthSize; // 16
};

// A set kept as a plain list of its members.
template <class T>
class NiTPrimitiveSet
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

class NiControllerManager : public NiTimeController
{
public:
    // Stops every sequence that is running.
    void DeactivateAll(float a_easeOutTime)
    {
        for (std::uint32_t i = 0; i < activeSequences._size; ++i) {
            activeSequences._data[i]->Deactivate(a_easeOutTime, false);
        }
    }

    NiTObjectArray<NiControllerSequence*>              sequenceArray;    // 48
    NiTPrimitiveSet<NiControllerSequence*>             activeSequences;  // 60
    BSTHashMap<BSFixedStringCS, NiControllerSequence*> stringMap;        // 70
};
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "activeSequences offset");
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "stringMap offset");

class NiObjectNET : public NiObject
{
public:
    std::uint64_t     unk10;        // 10
    NiTimeController* controllers;  // 18
    std::uint8_t      unk20[0x10];  // 20
};

class NiAVObject : public NiObjectNET
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0

    void UpdateObjectUpwards(NiUpdateData& a_data);    // callee at 0xee0930
    bool Function104cc30(bool a_arg1, bool a_arg2);    // callee at 0x104cc30

    std::uint8_t unk30[0x18];  // 30
    NiTransform  local;        // 48
    std::uint8_t unk7C[0x94];  // 7C
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiAVObject*> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

class BSFadeNode : public NiNode
{
public:
    // The compared unit gamebryo/nimain/BSFadeNode_2e63b0.cpp has it as a member; it is static here because it is called for any node.
    static bool HasAddonMarkerFlag(NiNode* a_node);  // callee at 0x2e63b0

    void SetFadeRange(float a_near, float a_far);  // callee at 0x14e69c0
};


class bhkWorld
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05();
    virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D();
    virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23();
    virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29();
    virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F();
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void AddObjects(NiAVObject* a_object, bool a_arg2, bool a_arg3, std::int32_t a_arg4, bool a_arg5);  // 35
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x60];   // 000
    BSFixedString unk060;         // 060
    std::uint8_t  unk068[0x1A8];  // 068
    BSFixedString unk210;         // 210
};
static_assert(offsetof(FixedStrings, unk210) == 0x210, "FixedStrings::unk210 offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct OBJ_REFR
{
    std::uint8_t unk00[0x8];  // 00
    NiPoint3     angle;       // 08
    NiPoint3     location;    // 14
};

class TESObjectREFR : public TESForm
{
public:
    static void AddMasterParticleAddonNodes(NiNode* a_node);  // callee at 0x2e5e10

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70

    std::uint8_t   unk20[0x20];  // 20
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x30];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Explosion : public TESObjectREFR
{
public:
    void Init3D();  // compared: 0x7e47b0

    std::uint8_t unk98[0x14];  // 98
    float        endKeyTime;   // AC
    std::uint8_t unkB0[0x4];   // B0
    float        radius;       // B4
    std::uint8_t unkB8[0x88];  // B8
    float        unk140;       // 140
};
static_assert(offsetof(Explosion, endKeyTime) == 0xAC, "Explosion::endKeyTime offset");
static_assert(offsetof(Explosion, radius) == 0xB4, "Explosion::radius offset");
static_assert(offsetof(Explosion, unk140) == 0x140, "Explosion::unk140 offset");
