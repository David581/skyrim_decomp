// Source exposure: mixed (the pinned image listing; community declarations; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with declarations of the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); written here as Value571400 because no merged GFxValue has both the text access and the destructor that cannot throw
// Function571400, Value571400, Table571400, Entry571400, View571400, GetText, g_requests32049c0, g_nameMember571400, g_resultMember571400, g_doneFunction571400, all other members and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "unmapped/support/FreeFunction_5f69e0.h"

class Value571400
{
public:
    class ObjectInterface
    {
    public:
        bool GetMember(void* a_data, const char* a_name, Value571400* a_value, bool a_isDisplayObject) const;        // callee at 0xcf5a40
        bool SetMember(void* a_data, const char* a_name, const Value571400& a_value, bool a_isDisplayObject);        // callee at 0xcf8350
        bool Invoke(void* a_data, Value571400* a_result, const char* a_name, const Value571400* a_args, std::size_t a_numArgs, bool a_isDisplayObject);  // callee at 0xcf6160
        void ObjectRelease(Value571400* a_value, void* a_object);                                                    // callee at 0xcf6890
    };

    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kNumber = 3;
    static constexpr std::uint32_t kString = 4;
    static constexpr std::uint32_t kDisplayObject = 8;
    static constexpr std::uint32_t kTypeMask = 0x8F;

    Value571400() : objectInterface(nullptr), type(0) {}
    explicit Value571400(double a_number) : objectInterface(nullptr), type(kNumber), number(a_number) {}

    // noexcept: the exception data has a terminate state for the release
    ~Value571400() noexcept
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, object);
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }
    bool IsString() const { return (type & kTypeMask) == kString; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    // The text; a managed value reaches it through one more pointer.
    const char* GetText() const { return IsManaged() ? *managedText : text; }

    bool GetMember(const char* a_name, Value571400* a_value) const
    {
        return objectInterface->GetMember(object, a_name, a_value, IsDisplayObject());
    }

    bool SetMember(const char* a_name, const Value571400& a_value)
    {
        return objectInterface->SetMember(object, a_name, a_value, IsDisplayObject());
    }

    bool Invoke(const char* a_name, Value571400* a_result, const Value571400* a_args, std::size_t a_numArgs)
    {
        return objectInterface->Invoke(object, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint32_t    unk0C;            // 0C
    union
    {
        void*              object;       // 10
        double             number;       // 10
        const char*        text;         // 10
        const char* const* managedText;  // 10
    };
};
static_assert(offsetof(Value571400, object) == 0x10, "Value571400::object offset");
static_assert(sizeof(Value571400) == 0x18, "Value571400 size");

class Entry571400
{
public:
    void Function576400();  // callee at 0x576400
};

class Table571400
{
public:
    Entry571400* Function576d30(const char* a_name);  // callee at 0x576d30
    void Function5773c0(const char* a_text);          // callee at 0x5773c0
};

struct View571400
{
    std::uint64_t unk00[10];   // 00
    Value571400   root;        // 50
    std::uint64_t unk68[31];   // 68
    Table571400   table;       // 160
};
static_assert(offsetof(View571400, root) == 0x50, "View571400::root offset");
static_assert(offsetof(View571400, table) == 0x160, "View571400::table offset");

extern StoreOwner5f69e0* g_requests32049c0;       // data at 0x32049c0
extern const char        g_nameMember571400[];    // data at 0x18eeed8
extern const char        g_resultMember571400[];  // data at 0x18eeef0
extern const char        g_doneFunction571400[];  // data at 0x18eef00

void Function571400(View571400* a_view, Value571400* a_item);  // compared: 0x571400
