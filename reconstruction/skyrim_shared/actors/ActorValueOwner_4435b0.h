// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValue, ActorValue::kTotal, ActorValueList, ActorValueList::unk00, ActorValueList::pad04, ActorValueList::actorValues, ActorValueInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueInfo::unk068 (offset only; the community names it unk068): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::sub_1403E16E0 (the function at this address): CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetCallbackValue, ActorValueInfo::valueCallback, ActorValueInfo::ValueCallback, ActorValueInfo::unknown00, g_actorValueList, ActorValueList::LookUpRecord, ActorValueList::kLastIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner;

enum class ActorValue : std::int32_t
{
    kTotal = 164
};

class ActorValueInfo
{
public:
    // Computes a value for the owner; its parameters are a guess, the call passes the owner and the value id unchanged.
    typedef float (*ValueCallback)(ActorValueOwner* a_self, ActorValue a_actorValue);

    std::uint8_t  unknown00[0x68];  // 00
    ValueCallback valueCallback;    // 68
};
static_assert(offsetof(ActorValueInfo, valueCallback) == 0x68, "ActorValueInfo::valueCallback offset");

class ActorValueList;
extern ActorValueList* g_actorValueList;

class ActorValueList
{
public:
    // The record for a_value, or null for an id past the last actor value.
    static ActorValueInfo* LookUpRecord(ActorValue a_value)
    {
        const std::int32_t index = static_cast<std::int32_t>(a_value);
        return static_cast<std::uint32_t>(index) <= kLastIndex ? g_actorValueList->actorValues[index] : nullptr;
    }

    static constexpr std::uint32_t kLastIndex = static_cast<std::uint32_t>(ActorValue::kTotal) - 1;

    std::uint32_t   unk00;                                                    // 00
    std::uint32_t   pad04;                                                    // 04
    ActorValueInfo* actorValues[static_cast<std::size_t>(ActorValue::kTotal)];  // 08
};

class ActorValueOwner
{
public:
    // Asks the value's record callback for a_value; false, with a_result zero, when there is no callback.
    // The PDB names this function sub_1403E16E0; a descriptive name is used here.
    bool GetCallbackValue(ActorValue a_value, float& a_result);
};
