// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FixedStrings, GetSingleton, weapon, BSFixedString, NiAVObject, AIProcess::middleHigh, unk148: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins with only the members this function uses
// GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess, MiddleHighProcessData: CRASHLOGGER_PDB(59818@2026.10.24); layout reduced to the members this function uses
// GetBowDrawNode: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives the same name to 0x721400, a routine of the same size, so which address is the method is not settled
// NodeHolder, NodeHolderPtr, holder, node: GUESS(low)
// NodeHolder::refCount: GUESS(low); names not taken from a source
// BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;
};

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);
};

class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    char unk000[0xB0];
    BSFixedString weapon;
};
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings member position");

// Reference-counted record whose second qword is the node.
struct NodeHolder
{
    std::uint32_t refCount;
    std::uint32_t unk04;
    NiAVObject* node;
};

struct NodeHolderPtr
{
    NodeHolder* holder;
};

struct MiddleHighProcessData
{
    char unk000[0x148];
    NiAVObject* unk148;
};

class ActorProcess
{
public:
    NiAVObject* GetBowDrawNode(NodeHolderPtr& a_holder);

    char unk000[0x8];
    MiddleHighProcessData* middleHigh;
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "ActorProcess::middleHigh position");
