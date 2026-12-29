// Source exposure: mixed (community headers through an included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface: from bsscaleform/GFxValue.h, labelled there
// ScriptInterface570330, ScriptInterface570330::Invoke, ScriptObject570330, ScriptObject570330::Invoke, GetKind, IsDisplayObject, kKindMask, kDisplayObject, kFirstUsableKind, kString: GUESS(low)
// Owner570330, Owner570330::Function570330, unk00, object, objectInterface, type, unk0C, value, g_functionName18eec90, a_text: GUESS(low); the owner is not known
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low); unknown fields, named by their offsets
#pragma once

#include "../../bsscaleform/GFxValue.h"

#include <cstddef>
#include <cstdint>

// The part of a script value's object interface that runs a script function.
class ScriptInterface570330
{
public:
    bool Invoke(void* a_object, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_count, bool a_isDisplayObject);  // callee at 0xcf6160
};

// A script value whose functions this owner runs; the layout is that of GFxValue.
class ScriptObject570330
{
public:
    static constexpr std::uint32_t kKindMask = 0x8F;
    static constexpr std::uint32_t kFirstUsableKind = 2;
    static constexpr std::uint32_t kDisplayObject = 8;

    std::uint32_t GetKind() const { return type & kKindMask; }
    bool          IsDisplayObject() const { return GetKind() == kDisplayObject; }

    // Runs the named script function of this object.
    bool Invoke(const char* a_name, GFxValue* a_result, const GFxValue* a_args, std::uint64_t a_count)
    {
        return objectInterface->Invoke(value, a_result, a_name, a_args, a_count, IsDisplayObject());
    }

    ScriptInterface570330* objectInterface;  // 00
    std::uint32_t          type;             // 08
    std::uint32_t          unk0C;            // 0C
    void*                  value;            // 10
};
static_assert(sizeof(ScriptObject570330) == sizeof(GFxValue), "ScriptObject570330 size");

extern const char g_functionName18eec90[];  // 0x18eec90

class Owner570330
{
public:
    static constexpr std::uint32_t kString = 4;

    void Function570330(char* a_text);  // compared: 0x570330

    std::uint64_t      unk00;   // 00
    std::uint64_t      unk08;   // 08
    std::uint64_t      unk10;   // 10
    std::uint64_t      unk18;   // 18
    std::uint64_t      unk20;   // 20
    std::uint64_t      unk28;   // 28
    std::uint64_t      unk30;   // 30
    std::uint64_t      unk38;   // 38
    std::uint64_t      unk40;   // 40
    std::uint64_t      unk48;   // 48
    std::uint64_t      unk50;   // 50
    std::uint64_t      unk58;   // 58
    std::uint64_t      unk60;   // 60
    ScriptObject570330 object;  // 68
};
static_assert(offsetof(Owner570330, object) == 0x68, "Owner570330::object offset");
