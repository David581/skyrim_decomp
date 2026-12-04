// Source exposure: mixed. Drafted by claude-sonnet-5-5 from local instruction listings of the
// pinned image, with names and the GetFormEditorID shape from CharmedBaryon/CommonLibSSE-NG b93280e (MIT).
// Code origin: original reconstruction from the pinned image listing, except TestBit as noted below.
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0).
// 0x535c10 BGSStoryManagerEventNode::InitializeData
// 0x535d60 BGSStoryManagerEventNode::GetFormEditorID
// 0x535d90 BGSStoryManagerEventNode::dtor_deleting
#include "BGSStoryManagerEventNode.h"

void BGSStoryManagerEventNode::InitializeData()
{
    BGSStoryManagerNodeBase::InitializeData();
    event = nullptr;
}

const char* BGSStoryManagerEventNode::GetFormEditorID() const
{
    if (TestBit(formFlags, 3)) {
        if (event) {
            return event->GetName();
        }
        return "(No event)";
    }
    return "(Uninitialized event node)";
}

// The event node tears down its branch half, then clears the registered event it holds.
BGSStoryManagerEventNode::~BGSStoryManagerEventNode()
{
    BGSStoryManagerNodeBase::ClearData();
}

