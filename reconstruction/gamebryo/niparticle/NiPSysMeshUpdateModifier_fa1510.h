// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and sizes; sibling sources, also through the merged gamebryo/nimain/NiTArrayfa3e90.h).
// Code origin: original reconstruction from the pinned image listing; the array follows the merged gamebryo/nimain/NiTArrayfa3e90.h, SetMeshAt the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302 (SetAt, through the merged gamebryo/nimain/NiTArrayfa3e90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_5_f4.cpp:115 resembles NiPSysMeshUpdateModifier::CopyMembers (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_1_f4.cpp:114 (NiPSysMeshUpdateModifier::SetMeshAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (found by the origin check; nothing was adapted from it; CC0-1.0)
// NiPSysMeshUpdateModifier, NiPSysModifier, NiTArray, NiTNewInterface, NiAVObject: EXE_RTTI
// NiPSysMeshUpdateModifier::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// name, order, target, active, NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::SetAt, NiTArray::SetAtGrow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nimain/NiTArrayfa3e90.h
// NiPSysMeshUpdateModifier::SetMeshAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArray::SetSize, base, maxSize, size, filledSize, growBy, meshes, empty, previous, old, mesh, clone, a_mesh, a_previous: GUESS(low)
// BSFixedString::data, MeshArray, NiObjectNET::unk2C, NiAVObject::unk30, NiPSysModifier::unk1C, NiPSysModifier::unk29, a_dest, a_cloning, a_index, a_element, a_size, i: GUESS(low)
// NiObject, NiRefObject, NiCloningProcess, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"

class BSFixedString
{
public:
    const char* data;  // 00
};

// Partial view: the members up to the counts of the extra data.
class NiObjectNET : public NiObject
{
public:
    BSFixedString name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxExtraData;   // 2A
    std::uint32_t unk2C;          // 2C
};

// Partial view: the meshes are only cloned and counted here.
class NiAVObject : public NiObjectNET
{
public:
    NiAVObject* unk30;  // 30
};

template <class T>
class NiTNewInterface
{
};

// A growing array: the slots, those in use and those that are not empty are counted apart. The merged
// gamebryo/nimain/NiTArrayfa3e90.h has the same array for a pointer class that copies in another way.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();

    void SetSize(std::uint32_t a_size);  // callee at 0x2d6180

    // Stores a_element at a_index and keeps the end of the array and the count of the slots that are not empty current.
    // noinline: a function of its own at 0xee3840, which the image also calls out of line from other units
    __declspec(noinline) void SetAt(std::uint32_t a_index, const T& a_element)
    {
        static const T empty(nullptr);
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element._ptr != empty._ptr) {
                ++filledSize;
            }
        } else {
            if (a_element._ptr != empty._ptr) {
                if (base[a_index]._ptr == empty._ptr) {
                    ++filledSize;
                }
            } else {
                if (base[a_index]._ptr != empty._ptr) {
                    --filledSize;
                }
            }
        }
        if (base[a_index]._ptr != a_element._ptr) {
            base[a_index] = a_element;
        }
    }

    // The same, after the storage has grown far enough to hold a_index.
    void SetAtGrow(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= maxSize) {
            SetSize(a_index + growBy);
        }
        SetAt(a_index, a_element);
    }

    T*            base;        // 08
    std::uint16_t maxSize;     // 10
    std::uint16_t size;        // 12
    std::uint16_t filledSize;  // 14
    std::uint16_t growBy;      // 16
};

using MeshArray = NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>;
static_assert(sizeof(MeshArray) == 0x18, "MeshArray size");

class NiPSysModifier : public NiObject
{
public:
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfa0f00

    BSFixedString name;        // 10
    std::uint32_t order;       // 18
    std::uint32_t unk1C;       // 1C
    NiAVObject*   target;      // 20
    bool          active;      // 28
    std::uint8_t  unk29[0x7];  // 29
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    void CopyMembers(NiPSysMeshUpdateModifier* a_dest, NiCloningProcess& a_cloning);  // compared: 0xfa1510

    // Puts a mesh at a place in the array and hands out the one that was there before.
    void SetMeshAt(std::uint32_t a_index, NiAVObject* a_mesh, NiPointer<NiAVObject>& a_previous)
    {
        if (a_index < meshes.size) {
            NiPointer<NiAVObject> old(meshes.base[a_index]);
            meshes.SetAt(a_index, NiPointer<NiAVObject>(a_mesh));
            a_previous = old;
        } else {
            meshes.SetAtGrow(a_index, NiPointer<NiAVObject>(a_mesh));
            a_previous = nullptr;
        }
    }

    MeshArray meshes;  // 30
};
static_assert(offsetof(NiPSysMeshUpdateModifier, meshes) == 0x30, "NiPSysMeshUpdateModifier::meshes offset");
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "NiPSysMeshUpdateModifier size");
