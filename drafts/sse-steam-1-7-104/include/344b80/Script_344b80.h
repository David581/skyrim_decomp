// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Script: EXE_RTTI
// Script::refObjects, SCRIPT_REFERENCED_OBJECT, SCRIPT_REFERENCED_OBJECT::form, ::variableID, BSSimpleList, BSSimpleList::head, ScriptLocals, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::FindRefObject, Script::unk08, Script::refCount, SCRIPT_REFERENCED_OBJECT::unk00, ScriptLocals::ReadVariable, TESForm::FindByID, FormIDFromValue: GUESS(low)
// BSSimpleList::Entry, ::value, ::link, ::IsBare, g_refCacheScript_tls_0x608, g_refCacheIndex_tls_0x610, g_refCacheObject_tls_0x618, g_refCacheLocals_tls_0x628: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Script;

class TESForm
{
public:
    static TESForm* FindByID(std::uint32_t a_formID);
};

class ScriptLocals
{
public:
    double ReadVariable(std::uint32_t a_variableID, Script* a_script);
};

// Script values keep form identifiers in the low bits of a double.
inline std::uint32_t FormIDFromValue(const double& a_value)
{
    return *reinterpret_cast<const std::uint32_t*>(&a_value);
}

struct SCRIPT_REFERENCED_OBJECT
{
    // 00
    std::uint8_t unk00[0x10];
    // 10
    TESForm* form;
    // 18
    std::uint32_t variableID;
};

template <class T>
class BSSimpleList
{
public:
    struct Entry
    {
        T      value;
        Entry* link;
    };

    // An entry holding nothing and leading nowhere marks the end.
    static bool IsBare(const Entry* a_entry) { return a_entry->link == nullptr && a_entry->value == nullptr; }

    Entry head;
};

class Script
{
public:
    // Returns referenced object a_index (counted from 1), its form refreshed from a_locals.
    SCRIPT_REFERENCED_OBJECT* FindRefObject(std::uint32_t a_index, ScriptLocals* a_locals);

    virtual ~Script();

    // 08
    std::uint8_t unk08[0x1C];
    // 24
    std::uint32_t refCount;
    // 28
    std::uint8_t unk28[0x38];
    // 60
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;
};
static_assert(0x24 == offsetof(Script, refCount), "reference count offset");
static_assert(0x60 == offsetof(Script, refObjects), "reference list offset");

// The last lookup of the running thread.
extern __declspec(thread) Script*                   g_refCacheScript_tls_0x608;
extern __declspec(thread) std::uint32_t             g_refCacheIndex_tls_0x610;
extern __declspec(thread) SCRIPT_REFERENCED_OBJECT* g_refCacheObject_tls_0x618;
extern __declspec(thread) ScriptLocals*             g_refCacheLocals_tls_0x628;
