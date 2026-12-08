// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter: EXE_RTTI
// GASStringNode, GASStringNode::ReleaseNode: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter::Functiond36e80, GFxASCharacterRef, GFxASCharacterRef::object, GASStringNode::refCount, GASStringHolder, GASStringHolder::Assign, GASStringHolder::node, GFxASCharacter::stringA, GFxASCharacter::stringB, unk*: GUESS(low)
// GASStringNode::AddRef, GASStringNode::Release: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

struct GASStringNode
{
    void ReleaseNode();

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    // 00
    std::uint8_t unk00[0x10];
    // 10
    std::uint32_t refCount;
};

struct GASStringHolder
{
    void Assign(GASStringNode* a_node)
    {
        a_node->AddRef();
        node->Release();
        node = a_node;
    }

    GASStringNode* node;
};

class GFxASCharacter;

struct GFxASCharacterRef
{
    GFxASCharacter* object;
};

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();

    void Functiond36e80(const GFxASCharacterRef& a_other);

    // 08
    std::uint64_t unk08;
    // 10
    GASStringHolder stringA;
    // 18
    GASStringHolder stringB;
};
