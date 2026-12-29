// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table is the adapted one in GHashSetBase.h, included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d59ac0, LocalHeapString, HeapString: STANDIN GUESS(low); from thirdparty/scaleform/HashTypes_d59ac0.h and HeapString.h, labelled there
// LabelString_d5c720: GUESS(low) STANDIN; the shared local-heap string with the length call that HeapString.h leaves out
// GetLength, c_str, FindLabel, GetFrame, a_frame, node, a_node, a_labels, a_label: GUESS(low)
// GFxState, GFxLog, GFxTimelineIODef, GFxSpriteDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// LogTarget: STANDIN GUESS(low); the log base, as in thirdparty/scaleform/GFxEditTextCharacter_d921a0.h
// LogTarget::LogError, a_format: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
// GFxSpriteDef::AddFrameName: CRASHLOGGER_PDB(59818@2026.10.24)
// frameLabels, frameLoading, buttonState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk08, unk20, unk30, unk38, unk59, g_frameLabelErrorFmt_1a2c210, a_lhs, a_rhs: GUESS(low)
// a_name, a_log: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "HashTypes_d59ac0.h"

extern const char g_frameLabelErrorFmt_1a2c210[];  // data at 0x1a2c210

// A frame label as the sprite definition receives it.
class LabelString_d5c720 : public LocalHeapString
{
public:
    UPInt GetLength() const;  // callee at 0xcfeb40
    // The shared text.
    const char* c_str() const { return GetDesc()->data; }
};

// Two labels are equal when their texts are the same, case included.
inline bool operator==(const LocalHeapString& a_lhs, const LocalHeapString& a_rhs)
{
    return std::strcmp(a_lhs.GetDesc()->data, a_rhs.GetDesc()->data) == 0;
}

// A table entry's key against a label.
inline bool operator==(const HashTypes_d59ac0::Table::Container::ValueType& a_node, const LocalHeapString& a_label)
{
    return a_node.first == a_label;
}

// The table node of a label; null when the table does not have the label.
inline const HashTypes_d59ac0::Table::Container::ValueType* FindLabel(HashTypes_d59ac0::Table& a_labels, const LocalHeapString& a_label)
{
    if (!a_labels.hash.table) {
        return nullptr;
    }
    const SPInt index = a_labels.hash.FindIndexCore(a_label, HeapString::NoCaseHashFunctor()(a_label) & a_labels.hash.table->sizeMask);
    return index >= 0 ? &a_labels.hash.GetEntry(index).value : nullptr;
}

// Copies out the frame a label names and says whether the table has the label.
inline bool GetFrame(HashTypes_d59ac0::Table& a_labels, const LocalHeapString& a_label, std::uint32_t& a_frame)
{
    const HashTypes_d59ac0::Table::Container::ValueType* node = FindLabel(a_labels, a_label);
    if (!node) {
        return false;
    }
    a_frame = node->second;
    return true;
}

class GFxState
{
public:
    virtual ~GFxState();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class LogTarget
{
public:
    void LogError(const char* a_format, ...);  // callee at 0xd4c270

    std::uint64_t unk00;  // 00
};

class GFxLog : public GFxState, public LogTarget
{
};

class GFxTimelineIODef
{
public:
    virtual void Slot00();  // 00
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
    virtual void AddFrameName(const LabelString_d5c720& a_name, GFxLog* a_log) = 0;  // 0F

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(GFxTimelineIODef) == 0x20, "GFxTimelineIODef size");

class GFxSpriteDef : public GFxTimelineIODef
{
public:
    void AddFrameName(const LabelString_d5c720& a_name, GFxLog* a_log) override;  // compared: 0xd5c720

    void*                   unk20;         // 20
    HashTypes_d59ac0::Table frameLabels;   // 28
    std::int32_t            unk30;         // 30
    std::int32_t            frameLoading;  // 34
    std::uint8_t            unk38[0x20];   // 38
    std::uint8_t            buttonState;   // 58
    std::uint8_t            unk59[0x7];    // 59
};
static_assert(offsetof(GFxSpriteDef, frameLabels) == 0x28, "frameLabels offset");
static_assert(offsetof(GFxSpriteDef, buttonState) == 0x58, "buttonState offset");
