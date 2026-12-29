// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// MagicSystem, MagicSystem::GetMagicItemDescription: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItemTraversalFunctor, GetMagicItemDescriptionFunctor: EXE_RTTI; the second one sits in an unnamed namespace in the image, and is declared outside one here because its call operator is elsewhere
// MagicItemTraversalFunctor::MagicItemTraversalFunctor, MagicItemTraversalFunctor::operator(), GetMagicItemDescriptionFunctor::GetMagicItemDescriptionFunctor, GetMagicItemDescriptionFunctor::operator(), MagicItem::Traverse, ForEachResult, BSContainer: SYMBOLS(tesv-2013-map); its constructor of the second functor also takes the magic item
// MagicItem, EffectItem: SYMBOLS(tesv-2013-map)
// BSString: SYMBOLS(tesv-2013-map); a character string of the engine's own string template there
// index, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C, out, tagStart, tagEnd, needsSeparator, a_text, a_item, a_tagStart, a_tagEnd, a_functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSString;
class EffectItem;

namespace BSContainer
{
    enum ForEachResult : std::uint32_t;
}

// Called for each effect of a magic item.
class MagicItemTraversalFunctor
{
public:
    MagicItemTraversalFunctor() : index(0), unk0C(0) {}
    virtual ~MagicItemTraversalFunctor() {}                                   // 00
    virtual BSContainer::ForEachResult operator()(EffectItem* a_effect) = 0;  // 01

    std::uint32_t index;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

// Adds the description of each effect to a string.
class GetMagicItemDescriptionFunctor : public MagicItemTraversalFunctor
{
public:
    GetMagicItemDescriptionFunctor(BSString& a_text, const char* a_tagStart, const char* a_tagEnd)
        : out(a_text), tagStart(a_tagStart), tagEnd(a_tagEnd), needsSeparator(false)
    {
    }
    BSContainer::ForEachResult operator()(EffectItem* a_effect) override;  // 01, at 0x1542e0

    BSString&   out;             // 10
    const char* tagStart;        // 18; put around the numbers of an effect
    const char* tagEnd;          // 20
    bool        needsSeparator;  // 28; set once the first description has been added
};
static_assert(sizeof(GetMagicItemDescriptionFunctor) == 0x30, "GetMagicItemDescriptionFunctor size");
static_assert(offsetof(GetMagicItemDescriptionFunctor, needsSeparator) == 0x28, "needsSeparator offset");

class MagicItem
{
public:
    void Traverse(MagicItemTraversalFunctor& a_functor) const;  // callee at 0x151d10
};

class MagicSystem
{
public:
    static void GetMagicItemDescription(BSString& a_text, const MagicItem* a_item, const char* a_tagStart, const char* a_tagEnd);  // compared: 0x153980
};
