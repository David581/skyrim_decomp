// Source exposure: mixed (the public Fallout 4 decompilation; community headers and sibling source, through NiPointer.h; the executable's RTTI, through a merged unit; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the layout follows the merged NiPSysMeshEmitter_fb4c50.h and was checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPSysMeshEmitter::AddMesh, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: NiTArray::AddFirstEmpty, from the counterpart in momusdigital/f4_decomp@ac7151ed (CC0-1.0); NiTArray::SetAt, from the merged NiNode_ee1330.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_9_o2.cpp:87
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_b_o2.cpp:917
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_a_o2.cpp:228 (similar body: NiTArray::AddFirstEmpty; not opened while drafting)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_o2.cpp:231 (similar body: NiTArray::SetAt; not opened while drafting)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:195 (similar body: NiTArray::SetAt; cited by the merged NiNode_ee1330.h, not opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:276 (similar body: NiTArray::SetAt; cited by the merged NiNode_ee1330.h, not opened while drafting)
// NiPSysMeshEmitter, NiTArray, NiTNewInterface, NiGeometry: EXE_RTTI; as in NiPSysMeshEmitter_fb4c50.h
// NiTArray::AddFirstEmpty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name its neighbour uses for the other mesh list, for the callee at 0xfb4d30 a guess
// NiTArray::base, NiTArray::maxSize, NiTArray::size, NiTArray::eSize, NiTArray::growBy, NiPSysMeshEmitter::meshes: GUESS(low); as in NiPSysMeshEmitter_fb4c50.h
// NiPSysMeshEmitter::AddMesh, unk08, unk70, a_element, a_index, a_size, a_mesh: GUESS(low)
// NiTArray::SetSize, NiTArray::SetAt: as in NiNode_ee1330.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// Reduced to its reference-counted base.
class NiGeometry : public NiRefObject
{
};

template <class T>
class NiTNewInterface
{
};

// The merged NiPSysMeshEmitter_fb4c50.h has this array and the emitter below, but neither the insertion nor AddMesh.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();

    void          SetSize(std::uint32_t a_size);
    void          SetAt(std::uint32_t a_index, const T& a_element);
    std::uint32_t AddFirstEmpty(const T& a_element);  // callee at 0xfb4d30

    T*            base;     // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

// Stores one element and keeps the end of the used range and the count of filled slots.
template <class T, class Allocator>
void NiTArray<T, Allocator>::SetAt(std::uint32_t a_index, const T& a_element)
{
    if (a_index >= size) {
        size = static_cast<std::uint16_t>(a_index + 1);
        if (a_element != T(nullptr)) {
            ++eSize;
        }
    } else {
        if (a_element != T(nullptr)) {
            if (base[a_index] == T(nullptr)) {
                ++eSize;
            }
        } else {
            if (base[a_index] != T(nullptr)) {
                --eSize;
            }
        }
    }
    base[a_index] = a_element;
}

// Puts the element into the first empty slot, or behind the last one, and returns its index. Null is not stored.
template <class T, class Allocator>
std::uint32_t NiTArray<T, Allocator>::AddFirstEmpty(const T& a_element)
{
    if (a_element == T(nullptr)) {
        return ~0u;
    }
    for (std::uint16_t i = 0; i < size; ++i) {
        if (base[i] == T(nullptr)) {
            base[i] = a_element;
            ++eSize;
            return i;
        }
    }
    const std::uint32_t index = size;
    if (index >= maxSize) {
        SetSize(index + growBy);
    }
    SetAt(index, a_element);
    return index;
}

class NiPSysMeshEmitter
{
public:
    virtual ~NiPSysMeshEmitter();

    void AddMesh(NiGeometry* a_mesh);  // compared: 0xfb3610

    std::uint64_t                                                          unk08[13];  // 08
    std::uint64_t                                                          unk70[3];   // 70
    NiTArray<NiPointer<NiGeometry>, NiTNewInterface<NiPointer<NiGeometry>>> meshes;     // 88
};
static_assert(offsetof(NiPSysMeshEmitter, meshes) == 0x88, "meshes offset");
