// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling; Fallout 3 sibling (f3_decomp) body named by the origin check only, not opened).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BoneCollector::Visit, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_o2.cpp (CC0-1.0); the walk through the children is original.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_o2.cpp:927
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080c450.cpp:242 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 resembles NiNode::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_0_o2.cpp:223 resembles NiNode::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiNode: EXE_RTTI; NiNode is a partial view
// AsNode, name, children, BSTArray, BSVisit, BSVisitControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TraverseScenegraph, BoneCollector, FindText, Visit, PushBack, Reserve, ArrayStorage, ArrayCount, ArrayAllocatorFunctor, HeapArrayFunctor, trunkBones, branchBones, count, capacity, data, owner, childCount, unk08, unk18, unk10C, unk110, unk120, unk124, unk0C, unk04, g_boneText, g_trunkText, g_branchText, GetAt, a_index, a_object, a_visitor, a_item, a_functor, a_itemSize, a_text, a_part, a_owner, a_trunk, a_branch: GUESS(low)
// a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags: GUESS(low); at 108 here; CommonLib's member of this name is at F4
#pragma once

#include <cstddef>
#include <cstdint>

// Finds one text inside another.
const char* FindText(const char* a_text, const char* a_part);  // callee at 0x226a70

extern const char g_boneText[];    // 0x1b2fdc0, the part of a name that marks a bone
extern const char g_trunkText[];   // 0x1b2fdb8, the part of a name that marks the trunk
extern const char g_branchText[];  // 0x1afcd08, the part of a name that marks a branch

class ArrayAllocatorFunctor
{
public:
    virtual ~ArrayAllocatorFunctor() {}  // vtable: 0x17e1408
};

// The heap block of an engine array.
class ArrayStorage
{
public:
    ArrayStorage();   // callee at 0xce0cb0
    ~ArrayStorage();  // callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage) == 0x10, "ArrayStorage size");

// Gets heap blocks for one array.
class HeapArrayFunctor : public ArrayAllocatorFunctor
{
public:
    explicit HeapArrayFunctor(ArrayStorage* a_owner) :
        owner(a_owner)
    {}
    ~HeapArrayFunctor() override {}  // vtable: 0x17e16e8, unwind callee at 0x10fd00

    ArrayStorage* owner;  // 08
};

// The element count of an engine array.
class ArrayCount
{
public:
    ArrayCount();   // callee at 0xce0970
    ~ArrayCount();  // callee at 0xce0ca0

    void Reserve(const ArrayAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount) == 0x8, "ArrayCount size");

template <class T>
class BSTArray : public ArrayStorage, public ArrayCount
{
public:
    explicit BSTArray(std::uint32_t a_count)
    {
        Reserve(HeapArrayFunctor(this), a_count, sizeof(T));
    }
    ~BSTArray();  // callee at 0x2f7db0

    void PushBack(const T& a_item);  // callee at 0x14e9e00
};

// A partial view: an object of the scene that can have children.
class NiNode
{
public:
    NiNode();
    virtual ~NiNode();
    virtual void Unk01();
    virtual void Unk02();
    virtual NiNode* AsNode();  // 03

    NiNode* GetAt(std::uint32_t a_index) const { return children[a_index]; }

    std::uint64_t unk08;         // 08
    const char* name;            // 10
    std::uint8_t unk18[0xF0];    // 18
    std::uint32_t flags;         // 108
    std::uint32_t unk10C;        // 10C
    std::uint64_t unk110;        // 110
    NiNode** children;           // 118
    std::uint16_t unk120;        // 120
    std::uint16_t childCount;    // 122
    std::uint32_t unk124;        // 124
};
static_assert(offsetof(NiNode, childCount) == 0x122, "NiNode::childCount offset");

namespace BSVisit
{
    // What a visitor answers: go on with the walk, or end it.
    enum BSVisitControl : std::int32_t
    {
        kContinue = 0,
        kStop = 1
    };
}

// Sorts the bones of a tree by the names they have.
class BoneCollector
{
public:
    BoneCollector(BSTArray<NiNode*>* a_trunk, BSTArray<NiNode*>* a_branch) :
        trunkBones(a_trunk),
        branchBones(a_branch)
    {}

    // Keeps an object when its name marks a trunk or branch bone, and always goes on with the walk.
    BSVisit::BSVisitControl Visit(NiNode* a_object)
    {
        NiNode* object = a_object;
        if (a_object && a_object->AsNode()) {
            const char* name = a_object->name;
            const bool isTrunk = FindText(name, g_trunkText) != nullptr;
            const bool isBranch = FindText(name, g_branchText) != nullptr;
            const bool isBone = FindText(name, g_boneText) != nullptr;
            if (isTrunk && isBone) {
                trunkBones->PushBack(object);
            } else if (isBranch && isBone) {
                branchBones->PushBack(object);
            }
        }
        return BSVisit::kContinue;
    }

    BSTArray<NiNode*>* trunkBones;   // 00
    BSTArray<NiNode*>* branchBones;  // 08
};

namespace BSVisit
{
    // Shows an object and everything below it to a visitor.
    BSVisitControl TraverseScenegraph(NiNode* a_object, BoneCollector& a_visitor);  // compared: 0x14e9ae0
}
