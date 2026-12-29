// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations and CrashLogger PDB names through GASValue.h).
// Code origin: reconstruction from the pinned image. Value tags and assignment follow unmapped/support/FreeFunction_d2e430.cpp and FreeFunction_d0d660.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetInteger follows the numeric assignment in unmapped/support/FreeFunction_d2e430.cpp (CC0-1.0).
// ScriptObjectDc0430, GetBaseMemberDc0430, FunctionDc0430, NameDc0430, NodeDc0430, ValueDc0430, ContextDc0430, EnvDc0430, GlobalDc0430, CallDc0430, CallbackDc0430: GUESS(low) STANDIN; named script properties and callback values
// GetMember, SetFunction, SetNumber, SetInteger, DropRefs, node, text, tag, number, function, frame, flags, global, context, mode, names, kString, kNumber, kPropertyCount: GUESS(low)
// g_keyADc0430, g_keyBDc0430, g_keyCDc0430, CallbackDc0820, CallbackDc06b0, CallbackDc0370, CompareDc0430: GUESS(low); three name comparisons and callbacks
#pragma once

#include <cstddef>
#include <cstdint>

// GASObject: from GASValue.h, labelled there
#include "../../thirdparty/scaleform/GASValue.h"

struct CallDc0430;
using CallbackDc0430 = void (*)(const CallDc0430&);
void CallbackDc0820(const CallDc0430&);
void CallbackDc06b0(const CallDc0430&);
void CallbackDc0370(const CallDc0430&);
int CompareDc0430(const char* lhs, const char* rhs);  // callee at 0x15a990c
extern const char g_keyADc0430[];
extern const char g_keyBDc0430[];
extern const char g_keyCDc0430[];

struct NodeDc0430
{
    const char* text;
};

struct NameDc0430
{
    NodeDc0430* node;
};

struct GlobalDc0430
{
    static constexpr unsigned kPropertyCount = 7;
    std::uint8_t unk00[0x450];
    NameDc0430 names[kPropertyCount];  // 450
    std::uint8_t unk488[0xD0];
    std::uint8_t mode;                // 558
};
static_assert(offsetof(GlobalDc0430, mode) == 0x558, "mode offset");

struct ContextDc0430
{
    GlobalDc0430* global;
};

struct EnvDc0430
{
    std::uint8_t unk00[0xF0];
    ContextDc0430 context;  // F0
};

struct FunctionDc0430
{
    GASObject* function;
    GASObject* frame;
    std::uint8_t flags;
};

struct ValueDc0430
{
    ValueDc0430(ContextDc0430* context, CallbackDc0430 callback);  // callee at 0xd0bc20
    ~ValueDc0430();  // callee at 0xd0be30
    void operator=(const ValueDc0430& source);  // callee at 0xd0be80
    void SetFunction(const FunctionDc0430& source);  // callee at 0xd0d660
    void SetNumber(double value);  // callee at 0xd2e430
    void DropRefs();  // callee at 0xd0cd70

    // Drop an owned payload before storing a numeric property.
    inline void SetInteger(int value)
    {
        if (tag >= kString) {
            DropRefs();
        }
        tag = kNumber;
        number = value;
    }

    static constexpr unsigned kString = 5;
    static constexpr unsigned kNumber = 3;
    std::uint8_t tag;  // 00
    union
    {
        double number;
        FunctionDc0430 function;
    };  // 08
};

// The result is forwarded by this caller, unlike the void slot declaration in GASValue.h.
bool GetBaseMemberDc0430(GASObject* object, EnvDc0430* env, const NameDc0430& key, ValueDc0430* out);  // callee at 0xd12890

class ScriptObjectDc0430 : public GASObject
{
public:
    bool GetMember(EnvDc0430* env, const NameDc0430& key, ValueDc0430* out);
    std::uint64_t unk68;
    FunctionDc0430 function;  // 70
};
static_assert(offsetof(ScriptObjectDc0430, function) == 0x70, "function offset");
