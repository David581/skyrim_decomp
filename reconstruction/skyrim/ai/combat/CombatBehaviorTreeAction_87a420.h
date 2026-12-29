// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNodeObject2_8d4770.h and CombatBehaviorSavedData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the body from the pinned image listing; the form follows CombatBehaviorTreeActionEquipmentSelector_87a740.cpp
// Adapted bodies: none
// CombatBehaviorTreeAction, CombatBehaviorSpawnParallel: EXE_RTTI STANDIN; only what the tree needs is declared
// CombatBehaviorThread87a420: GUESS(low) STANDIN; stands for CombatBehaviorThread
// Function87cd00, a_arg0, a_arg1, CreateContextNode, CreateNode, kParallelFlagUnk1, kResourcePriority, g_unk19469a0, kText_* names: GUESS(low)
// CombatBehaviorTree_8c4bd0, TreeBuilder, CreateTree, CreateLink, MemberFunc, GetNode, BuildTree, CombatBehaviorTreeNodeObject2, CombatBehaviorTreeCreateContextNode1, CombatBehaviorThread, CombatBehaviorEquipContext, CombatBehaviorAcquireResource, CombatBehaviorParallel, CombatBehaviorRepeat, BSFixedString: from the included headers, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeCreateContextNode1_8d1500.h"
#include "CombatBehaviorTreeNodeObject2_8d4770.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorSpawnParallel;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1845aa8[];  // 0x1845aa8, the name of a resource the tree acquires
extern const char kText_1957d08[];  // 0x1957d08, the name of a node for CombatBehaviorAcquireResource
extern const char kText_1958328[];  // 0x1958328, the name of a linked tree
extern const char kText_19586a0[];  // 0x19586a0, the name of a node for CombatBehaviorRepeat
extern const char kText_19586b0[];  // 0x19586b0, the name of a node for CombatBehaviorSpawnParallel
extern const char kText_19586c8[];  // 0x19586c8, the name of a node for CombatBehaviorEquipContext
extern const char kText_19586e0[];  // 0x19586e0, the name of a node for a link to another tree

// guess: how many equipment slots there are.
extern const std::uint32_t g_unk19469a0;  // 0x19469a0

constexpr CombatBehaviorParallel::FLAGS kParallelFlagUnk1 = static_cast<CombatBehaviorParallel::FLAGS>(1);
constexpr std::int32_t                  kResourcePriority = 100;

// The thread that runs a tree, with a function that the class of CombatBehaviorThread.h does not declare.
class CombatBehaviorThread87a420 : public CombatBehaviorThread
{
public:
    std::uint32_t Function87cd00() const;  // callee at 0x87cd00
};

// This instance has a body of its own in the image and is called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorRepeat>();  // callee at 0x87bf20

// Guess from its name: the tree of an actor that uses what it has equipped.
class CombatBehaviorTreeAction : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateContextNode;
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes the node of a context that takes one argument.
    template <class T, class ARG0>
    static CombatBehaviorTreeNode* CreateContextNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeCreateContextNode1<T, ARG0>(a_arg0);
    }

    // Makes a node whose behavior takes two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeNodeObject2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    void BuildTree() override;  // 00, compared: 0x87a420
};
