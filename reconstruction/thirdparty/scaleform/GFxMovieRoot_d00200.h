// Source exposure: mixed (the pinned image listing; sibling sources named by the origin check, not opened; through the included header: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot_d00200: STANDIN GUESS(low); the class GFxMovieRoot, partial view. The merged GFxMovieRoot_d51eb0.h has another one, with a script value that cannot be created or turned into a string
// Invoke, FindRegisteredMethod, CallMethodFormatted, returnValues, registeredMethods, unk000, unk060, unk24B0: GUESS(low); CallMethodFormatted as in GFxMovieRoot_d51eb0.h
// GFxMovieRoot_d00200::timeline: CRASHLOGGER_PDB(59818@2026.10.24)
// RegisteredMethodd00200, Sprited00200, GetEnvironment, CallInSprite: GUESS(low) STANDIN; CallInSprite as in GFxSprite_d62fb0.h
// ReturnValuesd00200, StringArrayd00200, ResetReturnValues, TakeReturnValue, Resize, ResizeForCount, data, size, capacity, defaultValue, strings, count, unk00: GUESS(low) STANDIN
// a_method, a_format, a_name, a_target, a_result, a_arguments, a_sprite, a_newSize, a_count, index, Max, a_first, a_second: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low)
// GFxValued00200, objectInterface, type, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ToScriptValue, FromScriptValue, CallMethod, a_value, a_environment: GUESS(low)
// Environmentd85f20, Stringd85f20, GASValuecf69d0: from Environmentd85f20.h and the header it includes, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/speedtree/treeengine_ob1_variant.cpp:1728 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b00000_o2.cpp:7381 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bc0000_b_o2.cpp:543 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"

// The larger of two values.
template <class T>
inline const T& Max(const T& a_first, const T& a_second)
{
    return a_first < a_second ? a_second : a_first;
}

// A value of the game's side of the interface. Only its size is used here.
struct GFxValued00200
{
    void*         objectInterface;  // 00
    std::uint32_t type;             // 08
    void*         value;            // 10
};
static_assert(sizeof(GFxValued00200) == 0x18, "GFxValued00200 size");

// A method that the game has registered under a name. Declared only.
struct RegisteredMethodd00200;

// The sprite of a level. Partial view: the slots after the last one are left out.
class Sprited00200
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual void Slot08();                         // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A();                         // 0A
    virtual void Slot0B();                         // 0B
    virtual void Slot0C();                         // 0C
    virtual void Slot0D();                         // 0D
    virtual void Slot0E();                         // 0E
    virtual void Slot0F();                         // 0F
    virtual void Slot10();                         // 10
    virtual void Slot11();                         // 11
    virtual void Slot12();                         // 12
    virtual void Slot13();                         // 13
    virtual void Slot14();                         // 14
    virtual void Slot15();                         // 15
    virtual void Slot16();                         // 16
    virtual void Slot17();                         // 17
    virtual void Slot18();                         // 18
    virtual void Slot19();                         // 19
    virtual void Slot1A();                         // 1A
    virtual void Slot1B();                         // 1B
    virtual Environmentd85f20* GetEnvironment();  // 1C

    // Calls a method with the sprite as its object.
    static bool CallInSprite(Sprited00200* a_sprite, const char* a_method, GASValuecf69d0* a_result, const char* a_format, char* a_arguments);  // callee at 0xd62fb0

    // The same with a number of arguments that are on the stack of the environment.
    static bool CallInSprite(Sprited00200* a_sprite, const char* a_method, GASValuecf69d0* a_result, std::uint32_t a_count);  // callee at 0xd62f20
};

struct StringArrayd00200
{
    void Resize(std::size_t a_newSize);  // callee at 0xd007c0, compared as Functiond007c0

    // Makes the array as long as a_count asks for, and at least one place long.
    void ResizeForCount(std::uint32_t a_count) { Resize(Max<std::uint32_t>(a_count, 1)); }

    Stringd85f20* data;          // 00
    std::size_t   size;          // 08
    std::size_t   capacity;      // 10
    Stringd85f20  defaultValue;  // 18
};
static_assert(sizeof(StringArrayd00200) == 0x20, "StringArrayd00200 size");

// Keeps the strings that calls have returned, so that the game can go on using their text.
struct ReturnValuesd00200
{
    std::uint8_t      unk00[0x10];  // 00
    StringArrayd00200 strings;      // 10
    std::uint32_t     count;        // 30
};
static_assert(offsetof(ReturnValuesd00200, count) == 0x30, "ReturnValuesd00200::count offset");

// A running movie.
class GFxMovieRoot_d00200
{
public:
    // Calls a method of the movie with arguments described by a format; returns the result as text, or null when the call failed.
    const char* Invoke(const char* a_method, const char* a_format, ...);  // compared: 0xd00200

    // Calls a method of the movie with a number of values; returns the result as text, or null when the call failed.
    const char* Invoke(const char* a_method, const GFxValued00200* a_arguments, std::uint32_t a_count);  // compared: 0xd00380

    void ToScriptValue(const GFxValued00200* a_value, GASValuecf69d0* a_result);                                             // callee at 0xcf4ee0
    void FromScriptValue(Environmentd85f20* a_environment, const GASValuecf69d0& a_value, GFxValued00200* a_result);  // callee at 0xcf3700
    bool CallMethod(const char* a_name, RegisteredMethodd00200* a_target, GASValuecf69d0* a_result, std::uint32_t a_count);  // callee at 0xd4b180

    RegisteredMethodd00200* FindRegisteredMethod(const char* a_name);  // callee at 0xd50f80, compared as Functiond50f80
    bool CallMethodFormatted(const char* a_name, RegisteredMethodd00200* a_target, GASValuecf69d0* a_result, const char* a_format, char* a_arguments);  // callee at 0xd4b2e0

    // Lets the next returned string take the first place again.
    void ResetReturnValues() { returnValues->count = 0; }

    // Takes a place for one more returned string and gives its index.
    std::uint32_t TakeReturnValue()
    {
        const std::uint32_t index = returnValues->count++;
        if (returnValues->strings.size < returnValues->count) {
            returnValues->strings.ResizeForCount(returnValues->count);
        }
        return index;
    }

    std::uint64_t       unk000[0xB];        // 0000
    Sprited00200*       timeline;           // 0058
    std::uint64_t       unk060[0x489];      // 0060
    ReturnValuesd00200* returnValues;       // 24A8
    std::uint64_t       unk24B0[4];         // 24B0
    void*               registeredMethods;  // 24D0, a table that FindRegisteredMethod searches
};
static_assert(offsetof(GFxMovieRoot_d00200, timeline) == 0x58, "GFxMovieRoot_d00200::timeline offset");
static_assert(offsetof(GFxMovieRoot_d00200, returnValues) == 0x24A8, "GFxMovieRoot_d00200::returnValues offset");
static_assert(offsetof(GFxMovieRoot_d00200, registeredMethods) == 0x24D0, "GFxMovieRoot_d00200::registeredMethods offset");
