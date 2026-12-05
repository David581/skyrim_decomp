// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObjectInterface, GASRefCountBase, GASEnvironment, GASStringContext, GASString, globalContext, unk08, unk18, unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite: STANDIN GUESS(low); placeholder for the queued owner, the function's real owner is SpriteObjectd661f0
// SpriteObjectd661f0, SpriteObjectd661f0::SetMember, SpriteObjectd661f0::Functiond66250, GASPropFlags, GASObject::SetMember (CrashLogger calls its target SetMemberFallback), stringContext: GUESS(low)
// Slot00, Slot01, InterfaceSlot01, unk000, unk10: GUESS(low)
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class GASString;
class GASValue;
class GASGlobalContext;
class GASPropFlags;

struct GASStringContext
{
    // 00
    GASGlobalContext* globalContext;
};

class GASEnvironment
{
public:
    // 000
    std::uint8_t unk000[0xF0];
    // 0F0
    GASStringContext stringContext;
};

class GASRefCountBase
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    // 08
    void* unk08;
    // 10
    std::uint32_t unk10;
    // 18
    std::uint64_t unk18;
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void InterfaceSlot01();
    virtual void SetMember(GASEnvironment* environment, const GASString& name, const GASValue& value, const GASPropFlags& flags) = 0;

    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
};

class GASObject : public GASRefCountBase, public GASObjectInterface
{
public:
    void SetMember(GASEnvironment* environment, const GASString& name, const GASValue& value, const GASPropFlags& flags) override;

    // 38
    std::uint64_t unk38[0x6];
};

class SpriteObjectd661f0 : public GASObject
{
public:
    // Runs Functiond66250 with the environment's string context, then stores the member as a plain object does.
    void SetMember(GASEnvironment* environment, const GASString& name, const GASValue& value, const GASPropFlags& flags) override;  // compared: 0xd661f0

    void Functiond66250(GASStringContext* context);
};

// Placeholder for the queued owner; see the label above.
class GFxSprite
{
};
