// Source exposure: mixed (community declarations and CrashLogger PDB names; sibling sources named in the included header by the origin check, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectInterface_cf6160: STANDIN GUESS(low); a partial view of GFxValue::ObjectInterface, whose view in ObjectInterface.h knows no movie that values can be made for
// ObjectInterface_cf6160::Invoke, ObjectInterface_cf6160::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectInterface_cf6160::movieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptObjectcf6160, ScriptObjectcf6160::GetMember, Charactercf6160, CharacterBasecf6160, CallFunction, CreateString, unk08: STANDIN GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low)
// a_data, a_result, a_name, a_arguments, a_count, a_isDisplayObject, a_movieRoot, a_context, a_value, a_function, a_object, a_environment, a_topIndex, a_functionName, a_text, context, length, object, environment, function, result, argument, found, called, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GFxMovieRoot_d00200.h"

// An object of the script engine. Partial view: the slots after the last one are left out.
class ScriptObjectcf6160
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual bool GetMember(GlobalContextd85f20** a_context, const Stringd85f20& a_name, GASValuecf69d0* a_value);  // 0B
};

// What a character on the stage is besides an object for the scripts. Partial view: only the size counts here.
class CharacterBasecf6160
{
public:
    virtual ~CharacterBasecf6160();  // 00

    std::uint64_t unk08[18];  // 08
};
static_assert(sizeof(CharacterBasecf6160) == 0x98, "CharacterBasecf6160 size");

// A character on the stage; it is an object for the scripts as well.
class Charactercf6160 : public CharacterBasecf6160, public ScriptObjectcf6160
{
};

// Runs a function whose arguments are on the stack, the first one at a_topIndex.
bool CallFunction(const GASValuecf69d0& a_function, GASValuecf69d0* a_result, ScriptObjectcf6160* a_object, Environmentd85f20* a_environment,
    std::int32_t a_count, std::int32_t a_topIndex, const char* a_functionName);  // callee at 0xd26750

// The interned string for a text that stays in memory.
inline Stringd85f20 CreateString(Environmentd85f20* a_environment, const char* a_text)
{
    GlobalContextd85f20* const context = a_environment->globalContext;
    const std::size_t          length = std::strlen(a_text);
    return Stringd85f20(context->stringManager->FindOrCreate(a_text, length, 0));
}

class ObjectInterface_cf6160
{
public:
    // Calls a method of an object with a number of values. a_result may be null.
    bool Invoke(void* a_data, GFxValued00200* a_result, const char* a_name, const GFxValued00200* a_arguments, std::uint32_t a_count, bool a_isDisplayObject);  // compared: 0xcf6160

    // The character that the data of a display object stands for; null when it is gone.
    static Charactercf6160* ResolveCharacter(void* a_data, GFxMovieRoot_d00200* a_movieRoot);  // callee at 0xd37030

    GFxMovieRoot_d00200* movieRoot;  // 00
};
