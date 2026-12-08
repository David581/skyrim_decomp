// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeProcedure, TESCondition::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// IProcedureTreeItem, BGSProcedureTreeConditionalItem, BGSProcedureTreeProcedure::Unk_01, BGSProcedureTreeConditionalItem::Unk_01, BGSTypedItem, BGSProcedureBase, conditions, head, procedure: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureBase::CopyFrom, BGSProcedureBase::GetProcedureInfo, Slot00, Slot02 to Slot1D, CreateProcedure472700, a_source: GUESS(low)
// The community header declares Unk_01 without parameters; the image passes the item to copy from, so the parameter is a guess.
// The CrashLogger name at this address is a factory registration name that does not fit a virtual copy of this class; it is not followed.
#pragma once

#include <cstddef>
#include <cstdint>

class TESCondition
{
public:
    void Copy(const TESCondition* a_source);

    void* head;
};

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();
};

class BGSProcedureTreeConditionalItem : public IProcedureTreeItem
{
public:
    // Copies the conditions of another item. Defined beside the override, as in the merged unit at
    // 0x48a310, so the override's base call is expanded in place.
    virtual void Unk_01(BGSProcedureTreeConditionalItem* a_source)
    {
        conditions.Copy(&a_source->conditions);
    }

    TESCondition conditions;
};

template <class T, class Parent>
class BGSTypedItem : public Parent
{
};

// The procedure a tree node runs; only the slots the copy uses are named.
class BGSProcedureBase
{
public:
    virtual void Slot00();
    virtual void CopyFrom(const BGSProcedureBase* a_source);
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
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void* GetProcedureInfo();
};

// Creates an empty procedure of the kind the info describes.
BGSProcedureBase* CreateProcedure472700(void* info);

class BGSProcedureTreeProcedure : public BGSTypedItem<BGSProcedureTreeProcedure, BGSProcedureTreeConditionalItem>
{
public:
    void Unk_01(BGSProcedureTreeConditionalItem* a_source) override;

    BGSProcedureBase* procedure;
};

static_assert(offsetof(BGSProcedureTreeProcedure, conditions) == 0x08, "conditions offset");
static_assert(offsetof(BGSProcedureTreeProcedure, procedure) == 0x10, "procedure offset");
static_assert(sizeof(BGSProcedureTreeProcedure) == 0x18, "BGSProcedureTreeProcedure size");
