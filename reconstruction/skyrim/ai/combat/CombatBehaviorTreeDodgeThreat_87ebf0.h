// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h and CombatBehaviorSavedData.h, labelled there; a sibling body, named by the origin check only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_e_f4.cpp:657 resembles CombatBehaviorTreeNodeObject3::CombatBehaviorTreeNodeObject3 (named by the origin check; nothing was adapted from it; CC0-1.0)
// CombatBehaviorTreeDodgeThreat: EXE_RTTI STANDIN; the class of CombatBehaviorTreeRanged_912d0.h, which declares only its constructor there and not BuildTree
// CombatBehaviorTreeNodeObject3: EXE_RTTI STANDIN; the node template of CombatBehaviorTreeAcquireWeapon_877a00.h, which cannot be included here: it declares a node creator out of line that this tree expands
// ARG0, ARG1, ARG2, arg0, arg1, arg2, a_arg0, a_arg1, a_arg2, kResourceFlag1, kText_1837610, kText_1959430, kText_1959440, kText_1959458, kText_1959478, kText_1b58020: GUESS(low)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ConditionalNode, MemberFunc, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// BSFixedString, FLAG, Function87db70, CombatBehaviorAcquireResource, CombatBehaviorContextDodgeThreat, CombatBehaviorDodgeThreat, CombatBehaviorRepeat, CombatBehaviorSequence: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Adapted bodies: none known in this unit; the included CombatBehaviorSavedData.h names its own.
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

extern const char kText_1837610[];  // 0x1837610, the name of a resource the tree acquires
extern const char kText_1959430[];  // 0x1959430, the name of a node for CombatBehaviorContextDodgeThreat
extern const char kText_1959440[];  // 0x1959440, the name of a node that holds a condition
extern const char kText_1959458[];  // 0x1959458, the name of a node for CombatBehaviorAcquireResource
extern const char kText_1959478[];  // 0x1959478, the name of a node for CombatBehaviorDodgeThreat
extern const char kText_1b58020[];  // 0x1b58020, the name of a node for CombatBehaviorRepeat

constexpr CombatBehaviorAcquireResource::FLAG kResourceFlag1 = static_cast<CombatBehaviorAcquireResource::FLAG>(1);

// A node that builds its behavior with three arguments.
template <class T, class ARG0, class ARG1, class ARG2>
class CombatBehaviorTreeNodeObject3 : public CombatBehaviorTreeHeapNode
{
public:
    // Keeps the arguments until the behavior is built.
    CombatBehaviorTreeNodeObject3(const ARG0& a_arg0, const ARG1& a_arg1, const ARG2& a_arg2) : arg0(a_arg0), arg1(a_arg1), arg2(a_arg2) {}
    ~CombatBehaviorTreeNodeObject3() override;

    ARG0 arg0;  // 28
    ARG1 arg1;
    ARG2 arg2;
};

// Guess from its name: the tree of an actor that dodges a threat.
class CombatBehaviorTreeDodgeThreat : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior takes three arguments.
    template <class T, class ARG0, class ARG1, class ARG2>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1, const ARG2& a_arg2)
    {
        return new CombatBehaviorTreeNodeObject3<T, ARG0, ARG1, ARG2>(a_arg0, a_arg1, a_arg2);
    }

    void BuildTree() override;  // 00, compared: 0x87ebf0
};
