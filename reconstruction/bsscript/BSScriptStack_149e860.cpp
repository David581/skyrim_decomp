// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x149e860 BSScript::Stack::GetStackFrameVariable
// Adapted bodies: none. The header's PageList::Data (inline records or the heap block, chosen by the top bit) resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "BSScriptStack_149e860.h"

#include <cstddef>

namespace BSScript
{
    static_assert(0x18 == offsetof(Stack, pages), "page list follows the two policies");

    // Finds which page and byte offset hold the frame's variable, then returns it in place.
    Variable& Stack::GetStackFrameVariable(const StackFrame* frame, std::uint32_t index, std::uint32_t pageHint)
    {
        std::uint32_t page = pageHint;
        std::uint32_t offset = 0;
        LocateVariable14a04e0(frame, index, page, offset);
        return *reinterpret_cast<Variable*>(pages.Data()[page].page.object->buf + offset);
    }
}
