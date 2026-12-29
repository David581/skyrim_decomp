// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the hook follows the merged queue hook, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_4_f4.cpp:217 resembles RawProfileCallQuery::RawProfileCallQuery (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the noting of the call and the constructor of RawProfileCallQuery, from the merged bsscript/Profiler_9c42c0 (itself from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_3_o2.cpp:361, CC0-1.0); FindLog and Remove9c6040, from the merged bsscript/ScriptProfiler_9c3640.h
// SkyrimScript::Profiler, SkyrimScript::Internal::IProfileCallQuery: EXE_RTTI
// RawProfileCallQuery: EXE_RTTI; in an anonymous namespace
// BSScript::IProfilePolicy, BSScript::IProfilePolicy::StackFramePushQueued, BSScript::IProfilePolicy::StackFramePushed, BSScript::IProfilePolicy::StackFramePopQueued, BSScript::IProfilePolicy::StackFramePopped, BSScript::Internal::IFuncCallQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimScript::Profiler::StackFramePopped: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of BSScript::IProfilePolicy
// StackLog_9c43f0, StackLog_9c43f0::~StackLog_9c43f0, StackLogTable_9c43f0, StackLogMap_9c43f0, FindLog, Remove9c6040: GUESS(low) STANDIN
// GetSelf, GetScriptName, GetStateName, GetFunctionName, SkyrimScript::Profiler::WriteQuery9c4590, SkyrimScript::Profiler::lock, SkyrimScript::Profiler::logs, StackLog_9c43f0::name, folder, unk10, buffer, unk28, used, written, unk40, file, RawProfileCallQuery::self, RawProfileCallQuery::script, RawProfileCallQuery::state, RawProfileCallQuery::function, kText198c3cc, table, unk00, entry, hash, query, guard, log, a_stackID, a_depth, a_query, a_self, a_script, a_state, a_function, a_name, a_what: GUESS(low)
// BSSpinLock, BSSpinLockGuard, BSTMapBase_3154f0, BSTMapTable_3154f0, PooledString, BSScript::Variable, BSTSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_9c2260.h"
#include "bscore/BSTMapBase_3154f0.h"
#include "bscore/PooledString_9c42c0.h"
#include "skyrim/papyrus/DelayFunctor_a48340.h"

extern const char kText198c3cc[];  // text at 0x198c3cc

// The log file of one script stack. Declared again because the merged unmapped/support/BSLog_ff9de0.h, whose members it
// follows, defines MemoryManager a second time beside the header of the script values.
class StackLog_9c43f0
{
public:
    ~StackLog_9c43f0();  // callee at 0xff9de0

    const char*   name;      // 00
    const char*   folder;    // 08
    std::uint64_t unk10[2];  // 10
    void*         buffer;    // 20
    std::uint64_t unk28;     // 28
    std::uint64_t used;      // 30
    std::uint64_t written;   // 38
    std::uint64_t unk40;     // 40
    std::uint64_t file[2];   // 48
};
static_assert(sizeof(StackLog_9c43f0) == 0x58, "StackLog_9c43f0 size");

// The entries of the logs, by the number of their stack.
class StackLogTable_9c43f0 : public BSTMapTable_3154f0<std::uint32_t, StackLog_9c43f0*>
{
public:
    // The entry of a stack, or null when the stack has none.
    const EntryType* FindLog(const std::uint32_t& a_stackID) const
    {
        const std::uint32_t hash = BSTMapBase_3154f0<std::uint32_t, StackLog_9c43f0*>::HashKey(a_stackID);
        if (pTable) {
            const EntryType* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->key == a_stackID) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return nullptr;
    }
};
static_assert(sizeof(StackLogTable_9c43f0) == 0x28, "StackLogTable_9c43f0 size");

// The logs of the running script stacks.
class StackLogMap_9c43f0
{
public:
    // Forgets a stack; returns whether it had an entry.
    // noinline: own body at 0x9c6040; the image calls it out of line
    __declspec(noinline) bool Remove9c6040(const std::uint32_t& a_stackID)
    {
        return table.ConditionalRemoveAt(table.pTable, BSTMapBase_3154f0<std::uint32_t, StackLog_9c43f0*>::HashKey(a_stackID), a_stackID, StackLogTable_9c43f0::AlwaysMatchFunctor());
    }

    std::uint64_t        unk00;  // 00
    StackLogTable_9c43f0 table;  // 08
};
static_assert(sizeof(StackLogMap_9c43f0) == 0x30, "StackLogMap_9c43f0 size");

namespace BSScript
{
    namespace Internal
    {
        class IFuncCallQuery;
    }

    // What the script machine tells a profiler. Declared again because the merged bsscript/Profiler_9c37c0.h gives
    // StackFramePopped no parameters.
    class IProfilePolicy
    {
    public:
        virtual ~IProfilePolicy();  // 00
        virtual void StackFramePushQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSTSmartPointer<Internal::IFuncCallQuery>& a_query) = 0;  // 01
        virtual void StackFramePushed(std::uint32_t a_stackID, std::uint32_t a_depth, const Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) = 0;  // 02
        virtual void StackFramePopQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) = 0;  // 03
        virtual void StackFramePopped(std::uint32_t a_stackID, std::uint32_t a_depth, const Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) = 0;  // 04
    };
}

namespace SkyrimScript
{
    namespace Internal
    {
        // One call, as the profiler writes it. Declared again because the merged bsscript/IProfileCallQuery_9c4030.h
        // includes Profiler_9c37c0.h, whose Profiler has no such StackFramePopped.
        class IProfileCallQuery
        {
        public:
            virtual bool GetSelf(BSScript::Variable& a_self) const = 0;      // 00
            virtual bool GetScriptName(PooledString& a_name) const = 0;    // 01
            virtual bool GetStateName(PooledString& a_name) const = 0;     // 02
            virtual bool GetFunctionName(PooledString& a_name) const = 0;  // 03
        };
    }

    // Writes what scripts call, and when, into logs. Declared again because the merged bsscript/Profiler_9c37c0.h leaves
    // the logs of the stacks as bytes; a partial view, the members after the logs are left out.
    class Profiler : public BSScript::IProfilePolicy
    {
    public:
        void StackFramePopped(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) override;  // 04, compared: 0x9c43f0

        void WriteQuery9c4590(const char* a_what, std::uint32_t a_stackID, std::uint32_t a_depth, Internal::IProfileCallQuery* a_query);  // callee at 0x9c4590

        BSSpinLock         lock;  // 08
        StackLogMap_9c43f0 logs;  // 10
    };
    static_assert(offsetof(Profiler, lock) == 0x08, "Profiler::lock offset");
    static_assert(offsetof(Profiler, logs) == 0x10, "Profiler::logs offset");
}

// Holds copies of the names of a call. Declared again because the merged bsscript/Profiler_9c42c0.h includes
// Profiler_9c37c0.h.
class RawProfileCallQuery : public SkyrimScript::Internal::IProfileCallQuery
{
public:
    // Copies the object and the names of a call.
    RawProfileCallQuery(const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) :
        self(a_self),
        script(a_script),
        state(a_state),
        function(a_function)
    {}

    bool GetSelf(BSScript::Variable& a_self) const override;
    bool GetScriptName(PooledString& a_name) const override;
    bool GetStateName(PooledString& a_name) const override;
    bool GetFunctionName(PooledString& a_name) const override;

    BSScript::Variable self;      // 08
    PooledString       script;    // 18
    PooledString       state;     // 20
    PooledString       function;  // 28
};
static_assert(sizeof(RawProfileCallQuery) == 0x30, "RawProfileCallQuery size");
