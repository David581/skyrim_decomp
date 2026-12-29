// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through skyrim/interface/CallbackProcessor.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveCallbackVisitor, RemoveCallbackVisitor::Process: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because Process has no parameters in the merged thirdparty/scaleform/FxDelegate_117a990.h, and the table has no entries there
// CallbackProcessor, Process, Callback, MethodName, MethodName::kHeapTypeBits, SharedCount, descriptor, a_methodName: from skyrim/interface/CallbackProcessor.h, labelled there
// CallbackSet117ae60, CallbackTable117ae60, CallbackSlot117ae60, CallbackNode117ae60, GetSlot, Clear, kEmpty, kEndOfChain, next, hash, node, name, table, entryCount, sizeMask: from unmapped/support/CallbackSet117ae60_117ae60.h, labelled there
// GString117b440, BernsteinHashFunction: from unmapped/support/AddCallbackVisitor.h, labelled there
// RemoveCallbackVisitor::hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SharedText117b510: GUESS(low) STANDIN; the data of a GString; its own type because the included MethodName::DataDesc ends before the text
// capacity, refCount, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in GString::DataDesc there
// GetText117b510, RemoveCallback117b510, a_handle, a_set, a_name, text, nameHash, start, index, previous, slot, following: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../skyrim/interface/CallbackProcessor.h"
#include "AddCallbackVisitor.h"
#include "CallbackSet117ae60_117ae60.h"

// What the handle of a shared string points to: the members of MethodName::DataDesc and the text after them.
struct SharedText117b510
{
    std::size_t capacity;  // 00
    SharedCount refCount;  // 08
    char        data[4];   // 0C
};
static_assert(offsetof(SharedText117b510, data) == 0x0C, "SharedText117b510::data offset");

// Returns the text of a shared string. The two low bits of the handle are flags.
inline const char* GetText117b510(std::uintptr_t a_handle)
{
    return reinterpret_cast<const SharedText117b510*>(a_handle & ~MethodName::kHeapTypeBits)->data;
}

// Takes the callback of that name out of the set, if there is one.
inline void RemoveCallback117b510(CallbackSet117ae60& a_set, const MethodName& a_name)
{
    if (!a_set.table) {
        return;
    }
    const char* const    text = GetText117b510(a_name.descriptor);
    const std::size_t    nameHash = GString117b440::BernsteinHashFunction(text, std::strlen(text), 0x1505);
    std::ptrdiff_t       index = nameHash & a_set.table->sizeMask;
    CallbackSlot117ae60* slot = &a_set.GetSlot(index);
    if (slot->next == CallbackSlot117ae60::kEmpty || slot->hash != static_cast<std::size_t>(index)) {
        return;
    }

    const std::ptrdiff_t start = index;
    std::ptrdiff_t       previous = -1;
    while (slot->hash != static_cast<std::size_t>(start) ||
           std::strcmp(GetText117b510(slot->node.name.handle), GetText117b510(a_name.descriptor)) != 0) {
        previous = index;
        index = slot->next;
        if (index == CallbackSlot117ae60::kEndOfChain) {
            return;
        }
        slot = &a_set.GetSlot(index);
    }

    if (start == index) {
        // The first slot of a chain stays in use: the next one moves into it.
        if (slot->next != CallbackSlot117ae60::kEndOfChain) {
            CallbackSlot117ae60* const following = &a_set.GetSlot(slot->next);
            slot->Clear();
            new (slot) CallbackSlot117ae60(*following);
            slot = following;
        }
    } else {
        a_set.GetSlot(previous).next = slot->next;
    }
    slot->Clear();
    --a_set.table->entryCount;
}

// Takes the callbacks that a handler names out of the table of a delegate.
class RemoveCallbackVisitor : public CallbackProcessor
{
public:
    ~RemoveCallbackVisitor() override;                                // 00
    void Process(const MethodName& a_methodName, Callback) override;  // 01, compared: 0x117b510

    CallbackSet117ae60* hash;  // 08
};
static_assert(offsetof(RemoveCallbackVisitor, hash) == 0x08, "RemoveCallbackVisitor::hash offset");
static_assert(sizeof(RemoveCallbackVisitor) == 0x10, "RemoveCallbackVisitor size");
