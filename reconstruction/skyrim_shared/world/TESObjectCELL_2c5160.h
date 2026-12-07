// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, formFlags, spinLock, references: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2c5160, Function1b4d80, Function2cbef0, ReferenceTable2c5160, ReferenceVisitor2c5160, VisitorInvoker2c5160, ForEachReference, ForEachImpl, Visitor, table, target, visitor: GUESS(low)
// CellLock2c5160, baseForm, unk00, unk14, unkC0, TESForm: GUESS(low)
// g_form21a3690: GUESS(low)
#pragma once

#include <cstdint>

class TESForm;
extern TESForm* g_form21a3690;

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];
    TESForm*     baseForm;
};

class CellLock2c5160
{
public:
    void Function1b4d80(std::uint32_t spinCount);
};

struct ReferenceVisitor2c5160
{
    TESObjectREFR*& target;

    void operator()(void* entry) const;
};

template <class Visitor>
struct VisitorInvoker2c5160
{
    Visitor* visitor;
};

class ReferenceTable2c5160
{
public:
    template <class Visitor>
    void ForEachReference(Visitor& visitor)
    {
        VisitorInvoker2c5160<Visitor> invoker{ &visitor };
        ForEachImpl(invoker);
    }

private:
    template <class Invoker>
    void ForEachImpl(Invoker& invoker);

    std::uint8_t table[0x30];
};

class TESObjectCELL
{
public:
    // Locks the cell, visits every stored reference against the given one, then finishes the update.
    void Function2c5160(TESObjectREFR* ref);

    void Function2cbef0();

    std::uint8_t       unk00[0x10];
    std::uint32_t      formFlags;
    std::uint8_t       unk14[0x90 - 0x14];
    ReferenceTable2c5160  references;
    std::uint8_t       unkC0[0x120 - 0xC0];
    CellLock2c5160        spinLock;
};
