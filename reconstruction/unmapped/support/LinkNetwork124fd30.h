// Source exposure: mixed (the pinned image listing; community source and the names of merged units through the included headers).
// Code origin: original reconstruction from the pinned image listing; the queue follows the merged unmapped/support/BlockQueuebe4290.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LinkNetwork124fd30, Link124fd30, LinkTarget124fd30, LinkQueue124fd30, Add, storage, target, unkNN, a_kind, a_other, a_item, kLinksPerBlock: GUESS(low) STANDIN; the network is not identified
// CreateLink, first, second, indexA, indexB, kind, kUnset: GUESS(low); the names of the merged unmapped/support/FreeFunction_124e3c0.h, whose Link_124e3c0 and Network_124e3c0 end before the members set here
// BlockQueuebe4290, IntrusivePtr12502f0, Target12502f0: from the included headers, labelled there; the destructor at 0x12502f0 is that of a link
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include <new>

#include "unmapped/support/BlockQueuebe4290.h"
#include "unmapped/support/Unit12502f0.h"

struct Node_124e290;

// Holds one reference to a counted object, or nothing.
struct LinkTarget124fd30 : IntrusivePtr12502f0
{
    LinkTarget124fd30() { ptr = nullptr; }

    LinkTarget124fd30(const LinkTarget124fd30& a_other)
    {
        ptr = a_other.ptr;
        if (ptr)
        {
            // The count is shared across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
};

// A link between two nodes.
struct Link124fd30
{
    static constexpr std::uint16_t kUnset = 0xFFFF;

    // Makes a link of a kind between two nodes; everything else about it is still unset.
    Link124fd30(Node_124e290* a_first, Node_124e290* a_second, std::uint32_t a_kind)
    {
        first = a_first;
        second = a_second;
        indexA = kUnset;
        indexB = kUnset;
        unk14 = kUnset;
        unk16 = kUnset;
        kind = a_kind;
        unk1C = kUnset;
        unk1E = 0;
        unk20 = false;
        unk21 = false;
        unk30 = nullptr;
        unk38 = kUnset;
        unk40 = -1;
        unk48 = kUnset;
        unk4A = false;
    }

    // Copies a link; what lies between the members stays behind.
    Link124fd30(const Link124fd30& a_other) : target(a_other.target)
    {
        first = a_other.first;
        second = a_other.second;
        indexA = a_other.indexA;
        indexB = a_other.indexB;
        unk14 = a_other.unk14;
        unk16 = a_other.unk16;
        kind = a_other.kind;
        unk1C = a_other.unk1C;
        unk1E = a_other.unk1E;
        unk20 = a_other.unk20;
        unk21 = a_other.unk21;
        unk30 = a_other.unk30;
        unk38 = a_other.unk38;
        unk40 = a_other.unk40;
        unk48 = a_other.unk48;
        unk4A = a_other.unk4A;
    }

    Node_124e290*     first;    // 00
    Node_124e290*     second;   // 08
    std::uint16_t     indexA;   // 10
    std::uint16_t     indexB;   // 12
    std::uint16_t     unk14;    // 14
    std::uint16_t     unk16;    // 16
    std::uint32_t     kind;     // 18
    std::uint16_t     unk1C;    // 1C
    std::uint16_t     unk1E;    // 1E
    bool              unk20;    // 20
    bool              unk21;    // 21
    LinkTarget124fd30 target;   // 28
    void*             unk30;    // 30
    std::uint16_t     unk38;    // 38
    std::uint32_t     unk3C;    // 3C
    std::int32_t      unk40;    // 40
    std::uint32_t     unk44;    // 44
    std::uint16_t     unk48;    // 48
    bool              unk4A;    // 4A
};
static_assert(offsetof(Link124fd30, target) == 0x28, "Link124fd30::target offset");
static_assert(sizeof(Link124fd30) == 0x50, "Link124fd30 size");

constexpr std::size_t kLinksPerBlock = 256;

// A queue of links that builds each new one in its place.
class LinkQueue124fd30 : public BlockQueuebe4290<Link124fd30, kLinksPerBlock>
{
public:
    // Copies a link to the back of the queue, adding a block when the last one is full.
    Link124fd30* Add(const Link124fd30& a_item)
    {
        if (!tail || writePos == &tail->items[kLinksPerBlock])
        {
            Block* block = freeBlocks;
            if (block)
            {
                freeBlocks = block->next;
            }
            else
            {
                block = static_cast<Block*>(Allocate_ce3f70(sizeof(Block)));
            }
            blocks.Append(block);
            tail = block;
            writePos = block->items;
            if (!readPos)
            {
                readPos = block->items;
            }
        }
        Link124fd30* const item = writePos++;
        ++size;
        return ::new (static_cast<void*>(item)) Link124fd30(a_item);
    }
};

// Nodes and the links between them (partial view: the lists of both follow).
class LinkNetwork124fd30
{
public:
    Link124fd30* CreateLink(Node_124e290* a_first, Node_124e290* a_second, std::uint32_t a_kind);  // compared: 0x124fd30

    LinkQueue124fd30* storage;  // 00
};
