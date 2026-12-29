// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling bodies named below only by the similarity check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot::CreateObject: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in GFxValue_cf5c00.h
// GFxMovieRoot::ASValueToGFxValue, GFxMovieRoot::GFxValueToASValue: GUESS(low); as in GFxValue_cf5c00.h and GFxMovieRoot_d529f0.h
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
// unk08, Unk_01 to Unk_0C: GUESS(low)
// a_className, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_result: GUESS(low)
// a_argCount, a_environment, a_source, a_value: GUESS(low)
// GASEnvironment, GASValue, GASObject: from GASFnCall_d0c840.h; GFxValue: from GFxValue_9911b0.h; labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:16454 resembles Min (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142680000_2_o2.cpp:234 resembles Min (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GFxValue_9911b0.h"

// A sprite. Partial view: the slots after the last one are left out.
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
    virtual GASEnvironment* GetEnvironment();  // 1C
};

// A running movie. Partial view: the virtual functions after CreateObject are left out, and those before it have only their places.
class GFxMovieRoot
{
public:
    virtual ~GFxMovieRoot();  // 00
    virtual void Unk_01();     // 01
    virtual void Unk_02();     // 02
    virtual void Unk_03();     // 03
    virtual void Unk_04();     // 04
    virtual void Unk_05();     // 05
    virtual void Unk_06();     // 06
    virtual void Unk_07();     // 07
    virtual void Unk_08();     // 08
    virtual void Unk_09();     // 09
    virtual void Unk_0A();     // 0A
    virtual void Unk_0B();     // 0B
    virtual void Unk_0C();     // 0C

    // Makes a script object of the class with a name, which can have packages before it.
    virtual void CreateObject(GFxValue* a_result, const char* a_className, const GFxValue* a_args, std::uint32_t a_argCount);  // 0D, compared: 0xcf4800

    void GFxValueToASValue(const GFxValue& a_value, GASValue* a_result);                                       // callee at 0xcf4ee0
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;  // callee at 0xcf3700

    std::uint8_t unk08[0x50];  // 08
    GFxSprite*   timeline;     // 58
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");
