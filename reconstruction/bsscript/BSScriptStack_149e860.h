// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Stack, Stack::GetStackFrameVariable, Stack::policy, Stack::profilePolicy, Stack::pages, StackFrame, Variable, IMemoryPagePolicy, IProfilePolicy, MemoryPage, MemoryPage::buf, MemoryPageData, MemoryPageData::page, BSTAutoPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stack::frames, BSTSmallArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScriptStack, BSScriptStackBase, Stack::LocateVariable14a04e0, Stack::refs, Stack::unk04, Stack::unk5c, MemoryPage::byteCount, MemoryPageData::unk08, PageList, PageList::count, PageList::slots, PageList::heapPages, PageList::localPages, PageList::inlineFlag, PageList::capacity, PageList::unk04, PageList::unk3c, PageList::Data, BSTAutoPointer::object: GUESS(low)
#pragma once

#include <cstdint>

namespace BSScript
{
    class StackFrame;
    class Variable;
    struct IMemoryPagePolicy;
    class IProfilePolicy;

    struct MemoryPage
    {
        // 00
        std::uint32_t byteCount;
        // 04: variable storage, as long as the page
        char buf[];
    };

    template <class T>
    class BSTAutoPointer
    {
    public:
        // 00
        T* object;
    };

    struct MemoryPageData
    {
        // 00
        BSTAutoPointer<MemoryPage> page;
        // 08
        std::uint64_t unk08;
    };

    // A small array of page records: three records inline, or a heap block once it grows.
    struct PageList
    {
        MemoryPageData* Data() { return inlineFlag ? slots.localPages : slots.heapPages; }

        // 00
        std::uint32_t capacity : 31;
        std::uint32_t inlineFlag : 1;
        // 04
        std::uint32_t unk04;
        // 08
        union
        {
            MemoryPageData* heapPages;
            MemoryPageData  localPages[0x3];
        } slots;
        // 38
        std::uint32_t count;
        // 3C
        std::uint32_t unk3c;
    };

    class Stack
    {
    public:
        Variable& GetStackFrameVariable(const StackFrame* frame, std::uint32_t index, std::uint32_t pageHint);

        void LocateVariable14a04e0(const StackFrame* frame, std::uint32_t index, std::uint32_t& page, std::uint32_t& offset);

        // 00
        std::uint32_t refs;
        // 04
        std::uint32_t unk04;
        // 08
        IMemoryPagePolicy* policy;
        // 10
        IProfilePolicy* profilePolicy;
        // 18
        PageList pages;
        // 58
        std::uint32_t frames;
        // 5C
        std::uint32_t unk5c;
    };
}

// Unit file class: the plain class name cannot name a file here, so this unit is filed as BSScriptStack.
using BSScriptStackBase = BSScript::Stack;

struct BSScriptStack : BSScriptStackBase
{
};
