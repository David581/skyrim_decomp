// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNotes, BSAnimNotes::RegisterStreamables, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectBase, AnimNoteEntry, unk08, notes, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class AnimNoteEntry
{
public:
    virtual void Slot00();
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
    virtual bool RegisterStreamables(NiStream& a_stream); // 1A (0xD0)
};

class NiObjectBase
{
public:
    virtual ~NiObjectBase();
    bool RegisterStreamables(NiStream& a_stream);

    std::uint64_t unk08; // 08
};

class BSAnimNotes : public NiObjectBase
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    AnimNoteEntry** notes; // 10
    std::uint16_t count;   // 18
};
static_assert(offsetof(BSAnimNotes, notes) == 0x10, "BSAnimNotes::notes offset");
static_assert(offsetof(BSAnimNotes, count) == 0x18, "BSAnimNotes::count offset");
