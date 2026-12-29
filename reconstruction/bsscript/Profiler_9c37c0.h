// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the registration is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:694
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::Profiler, SkyrimScript::Internal::IProfileCallQuery: EXE_RTTI
// BSScript::IProfilePolicy, BSScript::IProfilePolicy::StackFramePushQueued, BSScript::IProfilePolicy::StackFramePushed, BSScript::IProfilePolicy::StackFramePopQueued, BSScript::IProfilePolicy::StackFramePopped, BSScript::Internal::IFuncCallQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLog, SkyrimScript::Profiler::RegisterScriptForProfile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SkyrimScript::Profiler::forms, SkyrimScript::Profiler::ForgetHandle9c3e40, SkyrimScript::Profiler::MoveForm9c3f30, BSLog::~BSLog, ProfiledForm, ProfiledFormTable, ProfiledFormMap, Find, Insert, Remove, HashForm: GUESS(low)
// BSLog::BSLog, ProfiledScript, ProfiledScriptMap, SkyrimScript::Profiler::lock, SkyrimScript::Profiler::scripts, SkyrimScript::Profiler::WriteQuery9c4590, OverwritePolicy, GetAt, SetAt, HashPointer, g_profileFolder20bca30, kText198c390, kMaxNameLength, unkNN, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/papyrus/DelayFunctor_a48340.h"
#include "../bscore/PooledString_9c42c0.h"
#include "../bscore/BSSpinLockGuard_9c2260.h"

class BSLog
{
public:
    BSLog(const char* a_name, const char* a_folder, bool a_append, std::uint32_t a_count, std::uint32_t a_size);  // compared callee: 0xff9ac0
    ~BSLog();  // compared callee: 0xff9de0

    // Takes the log's memory from the engine heap. No matching operator delete is declared: the merged and the new
    // units both free a log through the global one.
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
    }

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(BSLog) == 0x58, "BSLog size");

// The log of one script, by its name.
struct ProfiledScript
{
    PooledString   key;   // 00
    BSLog*          log;   // 08
    ProfiledScript* next;  // 10
};
static_assert(sizeof(ProfiledScript) == 0x18, "ProfiledScript size");

void HashPointer(std::uint32_t* a_hash, const void* a_key);  // compared callee: 0xce25f0

// The hash table of the logs, by script name.
class ProfiledScriptMap
{
public:
    // Which value stays when the name is in the table already.
    struct OverwritePolicy
    {
    };

    // Finds the log of a script; false when the script has no place in the table.
    bool GetAt(const PooledString& a_key, BSLog*& a_log) const
    {
        std::uint32_t hash;
        HashPointer(&hash, a_key.value);
        bool found = false;
        if (entries) {
            const ProfiledScript* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                const char* const key = a_key.value;
                do {
                    if (entry->key.value == key) {
                        a_log = entry->log;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != end);
            }
        }
        return found;
    }

    bool SetAt(const PooledString& a_key, BSLog* const& a_log, const OverwritePolicy& a_policy);  // compared callee: 0x9c4eb0

    std::uint32_t         unk00;      // 00
    std::uint32_t         capacity;   // 04
    std::uint32_t         freeCount;  // 08
    std::uint32_t         lastFree;   // 0C
    const ProfiledScript* end;        // 10
    std::uint64_t         unk18;      // 18
    ProfiledScript*       entries;    // 20
};
static_assert(offsetof(ProfiledScriptMap, entries) == 0x20, "ProfiledScriptMap::entries offset");

// The log of one form, by its script handle.
struct ProfiledForm
{
    std::uint64_t key;   // 00
    BSLog*        log;   // 08
    ProfiledForm* next;  // 10
};
static_assert(sizeof(ProfiledForm) == 0x18, "ProfiledForm size");

// The same function as HashPointer, for a number as the key.
void HashForm(std::uint32_t* a_hash, std::uint64_t a_key);  // compared callee: 0xce25f0

// The hash table of the logs, by script handle.
class ProfiledFormTable
{
public:
    // The place of a form, or null.
    const ProfiledForm* Find(std::uint64_t a_key) const
    {
        std::uint32_t hash;
        HashForm(&hash, a_key);
        if (!entries) {
            return nullptr;
        }
        const ProfiledForm* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    return entry;
                }
                entry = entry->next;
            } while (entry != end);
        }
        return nullptr;
    }

    bool Insert(const std::uint64_t& a_key, BSLog* const& a_log, bool* a_replaced);  // compared callee: 0x9c5050

    std::uint32_t       unk00;      // 00
    std::uint32_t       capacity;   // 04
    std::uint32_t       freeCount;  // 08
    std::uint32_t       lastFree;   // 0C
    const ProfiledForm* end;        // 10
    std::uint64_t       unk18;      // 18
    ProfiledForm*       entries;    // 20
};
static_assert(offsetof(ProfiledFormTable, entries) == 0x20, "ProfiledFormTable::entries offset");

class ProfiledFormMap
{
public:
    bool Remove(const std::uint64_t& a_key);  // compared callee: 0x9c6150

    // Keeps a log under a number. guess: the flag is meant to tell whether another log was replaced; it is not used.
    bool SetAt(const std::uint64_t& a_key, BSLog* const& a_log)
    {
        bool replaced;
        return table.Insert(a_key, a_log, &replaced);
    }

    std::uint64_t     unk00;  // 00
    ProfiledFormTable table;  // 08
};
static_assert(sizeof(ProfiledFormMap) == 0x30, "ProfiledFormMap size");

namespace BSScript
{
    namespace Internal
    {
        class IFuncCallQuery
        {
        public:
            virtual ~IFuncCallQuery();  // 00

            long refCount;  // 08
        };
    }

    // What the script machine tells a profiler.
    class IProfilePolicy
    {
    public:
        virtual ~IProfilePolicy();  // 00
        virtual void StackFramePushQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSTSmartPointer<Internal::IFuncCallQuery>& a_query) = 0;  // 01
        virtual void StackFramePushed(std::uint32_t a_stackID, std::uint32_t a_depth, const Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) = 0;  // 02
        virtual void StackFramePopQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) = 0;  // 03
        virtual void StackFramePopped() = 0;  // 04
    };
}

namespace SkyrimScript
{
    namespace Internal
    {
        class IProfileCallQuery;
    }

    // Writes what scripts call, and when, into one log per script.
    class Profiler : public BSScript::IProfilePolicy
    {
    public:
        void StackFramePushQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSTSmartPointer<BSScript::Internal::IFuncCallQuery>& a_query) override;  // 01, compared: 0x9c4030
        void StackFramePushed(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) override;  // 02, compared: 0x9c4190
        void StackFramePopQueued(std::uint32_t a_stackID, std::uint32_t a_depth, const BSScript::Variable& a_self, const PooledString& a_script, const PooledString& a_state, const PooledString& a_function) override;  // 03, compared: 0x9c42c0
        void StackFramePopped() override;  // 04

        void RegisterScriptForProfile(const PooledString& a_scriptName);  // compared: 0x9c37c0
        void WriteQuery9c4590(const char* a_what, std::uint32_t a_stackID, std::uint32_t a_depth, Internal::IProfileCallQuery* a_query);  // compared callee: 0x9c4590
        void ForgetHandle9c3e40(std::uint64_t a_form);  // compared: 0x9c3e40
        void MoveForm9c3f30(std::uint64_t a_form, std::uint64_t a_newForm);  // compared: 0x9c3f30

        BSSpinLock        lock;         // 08
        std::uint8_t      unk10[0x38];  // 10
        ProfiledScriptMap scripts;      // 48
        ProfiledFormMap   forms;        // 70
    };
    static_assert(offsetof(Profiler, lock) == 0x08, "Profiler::lock offset");
    static_assert(offsetof(Profiler, scripts) == 0x48, "Profiler::scripts offset");
    static_assert(offsetof(Profiler, forms) == 0x70, "Profiler::forms offset");
}
