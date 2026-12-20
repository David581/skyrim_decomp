// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueInfo, TESFullName, BaseFormComponent, ActorValueList, GetSingleton, GetFullName, GetFullNameLength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueList::GetActorValueName: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueList::unk00, actorValues, enumName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk04, nameComponent, unk30, gActorValues: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
};

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;
    virtual const char* GetFullName() const;

    std::uint64_t fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class ActorValueInfo
{
public:
    std::uint8_t unk00[0x20];  // 00
    TESFullName  nameComponent;     // 20
    std::uint8_t unk30[0x20];  // 30
    const char*  enumName;     // 50
};
static_assert(offsetof(ActorValueInfo, nameComponent) == 0x20, "ActorValueInfo::nameComponent offset");
static_assert(offsetof(ActorValueInfo, enumName) == 0x50, "ActorValueInfo::enumName offset");

class ActorValueList;
extern ActorValueList* gActorValues;

class ActorValueList
{
public:
    // Return the current global list.
    static ActorValueList* GetSingleton() { return gActorValues; }
    static const char* GetActorValueName(std::int32_t a_actorValue);  // compared: 0x442fd0

    std::uint32_t  unk00;        // 00
    std::uint32_t  unk04;        // 04
    ActorValueInfo* actorValues[164];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "ActorValueList::actorValues offset");
