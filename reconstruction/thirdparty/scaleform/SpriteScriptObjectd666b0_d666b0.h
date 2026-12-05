// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObjectInterface, GASEnvironment, GASString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface::~GASObjectInterface, GASObjectInterface::StoreMember, GASObject::~GASObject, GASObject::StoreMember, GASValue, ScriptCountedBased666b0, ScriptCountedBased666b0::~ScriptCountedBased666b0, ScriptCountedBased666b0::unk08, MemberFlagsd666b0, MemberFlagsd666b0::bits, SpriteScriptObjectd666b0, SpriteScriptObjectd666b0::StoreMember, SpriteScriptObjectd666b0::Functiond66250, environment, memberName, memberValue, memberFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GASEnvironment;
class GASValue;
struct GASString;

struct MemberFlagsd666b0
{
    std::uint8_t bits;
};

// Counted first base; the object interface follows it at 0x20.
class ScriptCountedBased666b0
{
public:
    virtual ~ScriptCountedBased666b0();

    std::uint64_t unk08[0x3];
};

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual bool StoreMember(GASEnvironment* environment, const GASString& memberName, const GASValue& memberValue, const MemberFlagsd666b0& memberFlags) = 0;
};

class GASObject : public ScriptCountedBased666b0, public GASObjectInterface
{
public:
    ~GASObject() override;
    bool StoreMember(GASEnvironment* environment, const GASString& memberName, const GASValue& memberValue, const MemberFlagsd666b0& memberFlags) override;
};

// Script object that refreshes its own state before a member store reaches the plain object.
class SpriteScriptObjectd666b0 : public GASObject
{
public:
    bool StoreMember(GASEnvironment* environment, const GASString& memberName, const GASValue& memberValue, const MemberFlagsd666b0& memberFlags) override;
    void Functiond66250();
};

