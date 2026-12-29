// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_a_o2.cpp:740
// CombatBehaviorTreeCombat: EXE_RTTI
// CombatBehaviorTree, CombatBehaviorTree::TreeBuilder, CombatBehaviorTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTree::TreeBuilder::AddRootOf: GUESS(low); the name of the merged unit TreeBuilder_873e50.h
// CombatBehaviorTreeCombat::CreateTree: GUESS(low); the name of the merged unit CombatBehaviorTreeExitWater_8bd190.h, as is SetRootNode
// CombatBehaviorTreeParallelNode, CombatBehaviorTree::CreateNode, CombatBehaviorTree::FindRoot, CombatBehaviorTree::SetRootNode, CombatBehaviorTree::TreeBuilder::Close, CombatBehaviorTree::TreeBuilder::Build: GUESS(low)
// NodeArrayStorage, NodeArrayStorage::Free, NodeArrayStorage::data, NodeArrayStorage::capacity, NodeArrayCount, NodeArrayCount::size: GUESS(low)
// CombatBehaviorTreeNode::name, CombatBehaviorTreeNode::parent, CombatBehaviorTreeNode::children, CombatBehaviorTreeNode::childCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// kText19575a0, kText19575b0, kText1837610, kText19575c0, kText1845aa8: GUESS(low); the texts at the addresses in their names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141170000_f_f4_mbstarray.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14084ff80.cpp:67
// Resembles the last 2 sibling sources above, for CombatBehaviorTreeNode::operatornew, CombatBehaviorTree::TreeBuilder::~TreeBuilder (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/MemoryManager.h"

extern const char kText19575a0[];  // the node that runs both trees
extern const char kText19575b0[];  // the link to the movement tree
extern const char kText1837610[];  // the movement tree
extern const char kText19575c0[];  // the link to the action tree
extern const char kText1845aa8[];  // the action tree

class CombatBehaviorTreeNode
{
public:
    CombatBehaviorTreeNode();  // callee at 0x8752f0, declared only
    virtual ~CombatBehaviorTreeNode();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char*              name;        // 08
    CombatBehaviorTreeNode*  parent;      // 10
    CombatBehaviorTreeNode** children;    // 18
    std::uint32_t            childCount;  // 20
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size");

// Runs its children side by side; the action tree and the movement tree here.
class CombatBehaviorTreeParallelNode : public CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeParallelNode();
};
static_assert(sizeof(CombatBehaviorTreeParallelNode) == 0x28, "CombatBehaviorTreeParallelNode size");

struct NodeArrayStorage
{
    ~NodeArrayStorage();  // callee at 0xce0f30, declared only
    void Free();          // callee at 0xce0ed0, declared only

    CombatBehaviorTreeNode** data;      // 00
    std::uint32_t            capacity;  // 08
};
static_assert(sizeof(NodeArrayStorage) == 0x10, "NodeArrayStorage size");

struct NodeArrayCount
{
    ~NodeArrayCount();  // callee at 0xce0ca0, declared only

    std::uint32_t size;  // 00
};

class CombatBehaviorTree
{
public:
    template <class T>
    static T* CreateNode()
    {
        return new T();
    }

    // Collects the nodes of one level of a tree.
    class TreeBuilder : public NodeArrayStorage, public NodeArrayCount
    {
    public:
        TreeBuilder(const char* a_name, CombatBehaviorTreeNode* a_node);  // callee at 0x874040, declared only
        ~TreeBuilder()
        {
            if (data) {
                Free();
                size = 0;
            }
        }

        CombatBehaviorTreeNode* Build();  // callee at 0x873f10, declared only
    };

    static TreeBuilder& AddRootOf(TreeBuilder& a_first, const TreeBuilder& a_second);  // callee at 0x873e50, declared only
    static TreeBuilder& Close(TreeBuilder& a_parent, const TreeBuilder& a_children);   // callee at 0x873ee0, declared only

    static CombatBehaviorTreeNode* FindRoot(const char* a_name);  // callee at 0x8740f0, declared only
    void                           SetRootNode(CombatBehaviorTreeNode* a_root);  // callee at 0x8741b0, declared only
};
static_assert(sizeof(CombatBehaviorTree::TreeBuilder) == 0x18, "CombatBehaviorTree::TreeBuilder size");

class CombatBehaviorTreeCombat : public CombatBehaviorTree
{
public:
    void CreateTree();  // compared: 0x874a00
};
