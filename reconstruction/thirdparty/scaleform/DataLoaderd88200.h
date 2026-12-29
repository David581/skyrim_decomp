// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing after MovieClipLoaderd85f20::NotifyLoadInit and BroadcastEvent of the merged thirdparty/scaleform/MovieClipLoaderd85f20.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DataLoaderd88200, NotifyData, BroadcastEvent, a_environment, a_text, a_object, a_eventName, a_argumentIndex: GUESS(low) STANDIN; a script object that loads variables. The merged DataLoaderd883f0 in MovieClipLoaderd85f20.h is presumably the same class, but does not declare this function
// StringValued88200, kString, type, unk01, string, unk10, node, a_string: GUESS(low) STANDIN
// g_text1a2d8e0: GUESS(low); the name of the event, declared as in GASLoadVarsProto_d874f0.h
// GASObject, GASObjectInterface: declared in GASObject.h; Environmentd85f20, Stringd85f20, StringNoded0a7e0, GASValuecf69d0: declared through Environmentd85f20.h
// Adapted bodies: DataLoaderd88200::NotifyData and BroadcastEvent, from MovieClipLoaderd85f20::NotifyLoadInit and BroadcastEvent of the merged thirdparty/scaleform/MovieClipLoaderd85f20.cpp (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"
#include "GASObject.h"

extern const char g_text1a2d8e0[7];

// A script value that is a string. The merged GASValuecf69d0 has no constructor for one.
struct StringValued88200
{
    static constexpr std::uint8_t kString = 5;

    // Takes a reference to the string; the destructor of the script value on the stack gives it back.
    explicit StringValued88200(const Stringd85f20& a_string) : type(kString)
    {
        StringNoded0a7e0* const node = a_string.node;
        string = node;
        node->refCount++;
    }

    std::uint8_t      type;      // 00
    std::uint8_t      unk01[7];  // 01
    StringNoded0a7e0* string;    // 08
    std::uint64_t     unk10[2];  // 10
};
static_assert(offsetof(StringValued88200, string) == 0x08, "StringValued88200::string offset");
static_assert(sizeof(StringValued88200) == sizeof(GASValuecf69d0), "StringValued88200 size");

// guess: loads the variables of a script from a file and tells its listeners about it.
class DataLoaderd88200 : public GASObject
{
public:
    void NotifyData(Environmentd85f20* a_environment, const Stringd85f20& a_text);  // compared: 0xd88200
};
