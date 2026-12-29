// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the pinned image listing; Fallout 4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, BSTArray, BSTArrayBase, BSTArrayBase::size, BSPortalGraph, BSPortalGraph::~BSPortalGraph, BSPortalGraph::unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPortalGraph::RemoveByPointer, BSPortalGraph::unkA8: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocator, BSTArrayAllocator::GetData, BSTArrayAllocator::data, BSTArrayAllocator::capacity, BSTArrayBase::Move, BSTArrayBase::unk04, BSTArray::Data, BSTArray::Find, BSTArray::Erase, BSPortalGraph::unkC0, a_object, a_index, a_data, a_dstIndex, a_srcIndex: GUESS(low)
// a_value, a_count, a_elemSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14025f0f0.cpp:30 resembles BSTArray::Data (named by the origin check only; not opened for this change, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 resembles BSTArray::Find (named by the origin check only; not opened for this change, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPointer.h"

class NiNode : public NiRefObject
{
};

static_assert(sizeof(NiPointer<NiNode>) == 0x8, "NiPointer size");

class BSTArrayAllocator
{
public:
    void* GetData() const
    {
        return data;
    }

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArrayBase
{
public:
    void Move(void* a_data, std::uint32_t a_dstIndex, std::uint32_t a_srcIndex, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayAllocator, public BSTArrayBase
{
public:
    T* Data() const
    {
        return static_cast<T*>(GetData());
    }

    template <class U>
    std::uint32_t Find(const U& a_value) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i)
        {
            if (Data()[i] == a_value)
            {
                found = i;
            }
        }
        return found;
    }

    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t remaining = size - a_index - a_count;
        const std::uint32_t moveCount = (remaining < a_count) ? remaining : a_count;

        for (std::uint32_t i = 0; i < a_count; ++i)
        {
            static_cast<T*>(data)[a_index + i].~T();
        }

        Move(GetData(), a_index, size - moveCount, moveCount, sizeof(T));
        size -= a_count;
    }
};
static_assert(sizeof(BSTArray<NiPointer<NiNode>>) == 0x18, "BSTArray size");

class BSPortalGraph : public NiRefObject
{
public:
    ~BSPortalGraph() override;  // 00

    // Removes the first matching node pointer from unkA8, releasing its reference and compacting the array.
    void RemoveByPointer(NiNode* a_object);  // compared: 0xfdacc0

    std::uint8_t               unk10[0x98];  // 10
    BSTArray<NiPointer<NiNode>> unkA8;       // A8
    std::uint8_t               unkC0[0x8];   // C0
};
static_assert(offsetof(BSPortalGraph, unkA8) == 0xA8, "BSPortalGraph::unkA8 offset");
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");
