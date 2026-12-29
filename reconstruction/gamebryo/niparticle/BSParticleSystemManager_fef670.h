// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources, through the included header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager, BSParticleSystemManager::AttachChild, BSMasterParticleSystem, index: CRASHLOGGER_PDB(59818@2026.10.24)
// g_rttiMasterParticleSystem332fe20: GUESS(low); as the merged gamebryo/nimain/BSFadeNode_14e5a60.h has it
// g_sceneGraphLock332e310: GUESS(low); as the merged BSParticleSystemManager_ff02a0.h has it
// NiAVObject, NiNode, NiRTTI, NiNode::children, NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk03C, unk108, unk15C, unk160: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flat views as in the merged NiNode_ee1b00.h, whose object class has no virtual table to ask for the type
// Adapted bodies: NiTArray::SetAt, from the merged gamebryo/nimain/NiNode_ee1b00.h, whose sources are cited there
// NiTArray, NiTNewInterface, NiTObjectArray: STANDIN EXE_RTTI
// NiTArray::SetAt, NiTArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in the merged NiTArray_3fa4e0.h
// NiAVObject::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::SetAtGrow, a_child, a_firstAvail, kNoIndex, null, a_size, a_index, a_element, unk02C, unk128 to unk150: GUESS(low)
// NiRefObject, NiPointer, NiTransform, NiBound, BSReadWriteLock, BSWriteLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiPointer.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"

class NiExtraData;
class NiNode;
class NiTimeController;

// The engine's own type record of a class.
class NiRTTI;

extern BSReadWriteLock g_sceneGraphLock332e310;            // data at 0x332e310
extern const NiRTTI    g_rttiMasterParticleSystem332fe20;  // data at 0x332fe20

// The allocation policy of the engine's object arrays; only its name is used.
template <class T>
class NiTNewInterface;

// An engine array that can have gaps. _freeIdx is one past the last place in use, _size the number of places that are
// not empty.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void SetSize(std::uint32_t a_size);  // callee at 0x2d6180

    // Writes one entry and keeps the count of entries that are not empty. The caller here uses the copy at 0xee3840.
    // noinline: own body at 0xee3840, compared in unmapped/support/NiTArrayfa3e90_ee3840.cpp; the image calls it out of line
    __declspec(noinline) void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T null;  // one empty entry for every call
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Writes one entry; the array first grows when the place is past its end.
    void SetAtGrow(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= _capacity) {
            SetSize(a_index + _growthSize);
        }
        SetAt(a_index, a_element);
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

// An object of the scene graph. The classes between this one and NiRefObject are left out, and so are the virtual
// functions after the one named here.
class NiAVObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02

    const char*       name;                     // 010
    NiTimeController* controllers;              // 018
    NiExtraData**     extra;                    // 020
    std::uint16_t     extraDataSize;            // 028
    std::uint16_t     maxSize;                  // 02A
    std::uint32_t     unk02C;                   // 02C
    NiNode*           parent;                   // 030
    std::uint32_t     parentIndex;              // 038
    std::uint32_t     unk03C;                   // 03C
    void*             collisionObject;          // 040
    NiTransform       local;                    // 048
    NiTransform       world;                    // 07C
    NiTransform       previousWorld;            // 0B0
    NiBound           worldBound;               // 0E4
    std::uint32_t     flags;                    // 0F4
    void*             userData;                 // 0F8
    float             fadeAmount;               // 100
    std::uint32_t     lastUpdatedFrameCounter;  // 104
    std::uint64_t     unk108;                   // 108
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// All particles of one kind of effect, drawn together.
class BSMasterParticleSystem : public NiNode
{
public:
    // The index of a system that has no place in the manager.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    void*         unk128;  // 128, the array of emitters starts here
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    void*         unk140;  // 140, the array of particles starts here
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint32_t index;   // 158
    std::uint32_t unk15C;  // 15C
    std::uint64_t unk160;  // 160
};
static_assert(sizeof(BSMasterParticleSystem) == 0x168, "BSMasterParticleSystem size");
static_assert(offsetof(BSMasterParticleSystem, index) == 0x158, "BSMasterParticleSystem::index offset");

// The scene node that owns the particle systems. The merged BSParticleSystemManager_fef550.h has its members, on another view of NiNode.
class BSParticleSystemManager : public NiNode
{
public:
    // Slot 35 of the class's virtual table, an override; this flat view leaves the table out.
    void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // compared: 0xfef670
};
