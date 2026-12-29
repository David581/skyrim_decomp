// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members and slots follow the pinned image listing.
// Adapted bodies: BSMultiBoundRoom::UpdateWorldBound from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:156
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 resembles NiTPointerList::GetNext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundRoom, joinedMultiBoundList: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoom::UpdateWorldBound: CRASHLOGGER_PDB(59818@2026.10.24); listed there with an address suffix
// NiTPointerList, NiTPointerList::Item, GetNext, next, prev, element, head, tail: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_pointOrigin331c458, unk14, unk138, unk180, EmptyBound, count: GUESS(low)
#pragma once

#include "gamebryo/nimain/BSMultiBoundNode_ff2db0.h"

extern const NiPoint3 g_pointOrigin331c458;

// A doubly linked list of pointers.
template <class T>
class NiTPointerList
{
public:
    struct Item
    {
        Item* next;     // 00
        Item* prev;     // 08
        T     element;  // 10
    };

    // Returns the element at the position and moves the position on.
    T& GetNext(Item*& a_position) const
    {
        T& value = a_position->element;
        a_position = a_position->next;
        return value;
    }

    Item*         head;   // 00
    Item*         tail;   // 08
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(NiTPointerList<BSMultiBound*>) == 0x18, "NiTPointerList size");

// A bound of radius zero at the origin.
class EmptyBound : public NiBound
{
public:
    EmptyBound()
    {
        center = g_pointOrigin331c458;
        radiusBits = 0;
    }
};

// The room on top of the node view that names the world bound; the merged headers of the room leave it unnamed.
class BSMultiBoundRoom : public BSMultiBoundNode
{
public:
    void UpdateWorldBound() override;  // 2F, compared: 0xfce250

    std::uint64_t                 unk138[6];             // 138
    NiTPointerList<BSMultiBound*> joinedMultiBoundList;  // 168
    std::uint64_t                 unk180[3];             // 180
};
static_assert(offsetof(BSMultiBoundRoom, joinedMultiBoundList) == 0x168, "BSMultiBoundRoom::joinedMultiBoundList offset");
static_assert(sizeof(BSMultiBoundRoom) == 0x198, "BSMultiBoundRoom size");
