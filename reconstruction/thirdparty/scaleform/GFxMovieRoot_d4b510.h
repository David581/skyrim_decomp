// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::IsAvailable, GFxMovieRoot::timeline, GFxSprite, GASEnvironment, GASEnvironment::globalContext, GASGlobalContext, GASStringBuiltinManager::stringManager, GASStringManager, GASStringNode, GASStringNode::ReleaseNode: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x1C as declared there
// GASEnvironment::FindVariable, GASStringManager::CreateStringNode, GASString, GASStringNode::Release, node, refCount, Slot01 to Slot1B, path, missingIsError, text, environment, unk00, unk08, unk14, unkF8, unk60, created: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GASStringNode
{
public:
    void ReleaseNode();

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char*   text;
    void*         unk08;
    // 10
    std::uint32_t refCount;
    std::uint32_t unk14;
};

class GASStringManager
{
public:
    GASStringNode* CreateStringNode(const char* text);
};

// A counted handle to an interned string.
class GASString
{
public:
    explicit GASString(GASStringNode* created) : node(created) { ++node->refCount; }
    ~GASString() { node->Release(); }

    GASStringNode* node;
};

class GASGlobalContext
{
public:
    std::uint8_t      unk00[0x4F8];
    // 4F8
    GASStringManager* stringManager;
};

class GASEnvironment
{
public:
    bool FindVariable(const GASString& path, bool missingIsError);

    std::uint8_t      unk00[0xF0];
    // F0
    GASGlobalContext* globalContext;
    std::uint8_t      unkF8;
};

class GFxSprite
{
public:
    virtual ~GFxSprite();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    // slot 0x1C
    virtual GASEnvironment* GetEnvironment();
};

class GFxMovieRoot
{
public:
    // Whether the variable at the given path exists in the root timeline's environment.
    bool IsAvailable(const char* path) const;  // compared: 0xd4b510

    std::uint8_t unk00[0x58];
    // 58
    GFxSprite*   timeline;
    std::uint8_t unk60[0x8];
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");
static_assert(offsetof(GASEnvironment, globalContext) == 0xF0, "the global context sits at 0xF0");
