// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; ConcreteFormFactory.h and ConcreteFormFactory_535910.h and TESForm_2636c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteFormFactory, CreateImpl: from skyrim_shared/forms/ConcreteFormFactory.h, labelled there
// BGSStoryManagerBranchNode, BGSStoryManagerNodeBase: from skyrim_shared/forms/ConcreteFormFactory_535910.h, labelled there
// FormType, StoryManagerEventNode, TESForm: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// BGSStoryManagerEventNode: EXE_RTTI; the product named by the factory's type descriptor
// BGSStoryManagerBranchNode and its bases and members: from ConcreteFormFactory_535910.h, labelled there
// InitializeData, event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRegisteredStoryEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// BGSStoryManagerEventNode::BGSStoryManagerEventNode: GUESS(low); inlined here, no separate copy is known
#pragma once

#include <cstddef>

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_535910.h"
#include "TESForm_2636c0.h"

struct BGSRegisteredStoryEvent;

class BGSStoryManagerEventNode : public BGSStoryManagerBranchNode
{
public:
    // Records the form type and resets the node.
    BGSStoryManagerEventNode()
    {
        formType = FormType::StoryManagerEventNode;
        InitializeData();
    }
    ~BGSStoryManagerEventNode() override;
    // Resets the node data and forgets the event.
    void InitializeData() override  // 04
    {
        BGSStoryManagerNodeBase::InitializeData();
        event = nullptr;
    }

    const BGSRegisteredStoryEvent* event;  // 60
};
static_assert(offsetof(BGSStoryManagerEventNode, event) == 0x60, "BGSStoryManagerEventNode::event offset");
static_assert(sizeof(BGSStoryManagerEventNode) == 0x68, "the allocation size the creator requests");
