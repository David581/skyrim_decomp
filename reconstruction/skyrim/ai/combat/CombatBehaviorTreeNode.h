// Source exposure: mixed (target listing, anonymous sibling and unverified names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations through BSFixedString.h; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; community declarations).
// Origin: SIBLING(fo4-private@1b765c70, author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorTreeNode.cpp:61 (CombatBehaviorTreeNode::Update)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorTreeNode.cpp:67 (CombatBehaviorTreeNode::Abort)
// CombatBehaviorTreeNode, Update, Abort: GUESS(low)
// Adapted bodies: Update, Abort from fo4-private@1b765c70 (author-permission), the sibling sources above. The origin check also reports CombatBehaviorTreeNode::Update and CombatBehaviorTreeNode::Abort as similar to powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944 include/RE/C/CombatBehaviorTreeNode.h (GPL-3.0), a body of one call; they were not taken from it, and nothing was adapted from that file.
// Slot04, Slot05: GUESS(low); placeholder names for the slots whose bodies are Update and Abort
// GetName, Enter, Exit, SaveGame, LoadGame, Validate, GetType, name, parent: CRASHLOGGER_PDB(59818@2026.10.24); the slot order and member offsets of the PDB's types
// children: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; storage for the PDB's static array of child pointers
// BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24); declared only
#pragma once

#include "../../../bscore/BSFixedString.h"
#include "CombatBehaviorThread.h"
#include <cstdint>

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// A node of a combat behavior tree. The threads that run the tree hold their position as a node pointer.
// guess: the return types of GetName and GetType are unknown and left void
class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();                                                   // 00
    virtual void GetName();                                                              // 01
    virtual void Enter(CombatBehaviorThread* a_thread);                                  // 02
    virtual void Exit(CombatBehaviorThread* a_thread);                                   // 03
    // RULE-EXCEPTION: R13, slots 04 and 05 hold 0x875560 and 0x875570, the bodies of Update and Abort below, whose
    // accepted symbols are non-virtual; the slots keep placeholder names so those symbols stay as recorded.
    virtual void Slot04(CombatBehaviorThread* a_thread);                                 // 04
    virtual void Slot05(CombatBehaviorThread* a_thread);                                 // 05
    virtual void SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer);  // 06
    virtual void LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer);  // 07
    virtual bool Validate();                                                             // 08
    virtual void GetType();                                                              // 09

    void Update(CombatBehaviorThread* thread) const;
    void Abort(CombatBehaviorThread* thread) const;

    BSFixedString           name;          // 08
    CombatBehaviorTreeNode* parent;        // 10
    std::uint8_t            children[0x10];  // 18
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size from the PDB layout");
