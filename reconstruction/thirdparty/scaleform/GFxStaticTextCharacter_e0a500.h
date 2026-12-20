// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxStaticTextCharacter::Functione0a500, EntryList::~EntryList, TextRunState::~TextRunState, TextRunState::unk0C, GFxStaticTextCharacter::Slot00 to Slot30, GFxStaticTextCharacter::ConsumeRun, TextRunState, TextRunState::Functione02ee0, EntryList, EntryList::data, EntryList::count, EntryRecord9c, EntryRecord9c::unk00, ScaleformHeap, ScaleformHeap::Slot00 to SlotB, ScaleformHeap::Free, g_scaleformHeap3275ae0, mode, unk0C, fillFlags, color, flag18, word1A, word1C, word1E, word20, zero24, zero28, entries, list, run, i, entry: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class ScaleformHeap
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    // slot 0x0C
    virtual void Free(void* block);
};

extern ScaleformHeap* g_scaleformHeap3275ae0;

// One 0x9C byte record of the list; only its stride is used here.
struct EntryRecord9c
{
    std::uint32_t unk00[0x27];
};

// A heap-owned list of records; whoever holds it by value frees the storage when done.
struct EntryList
{
    ~EntryList()
    {
        g_scaleformHeap3275ae0->Free(data);
    }

    EntryRecord9c* data;
    std::uint64_t count;
};

// Same class at 0xd995e0 and 0xe0a500 (one vtable, 0x1a2f218); the name is a guess.
// A working record with a vtable of its own, filled with defaults and fed each list record in turn.
class TextRunState
{
public:
    TextRunState()
        : mode(1), fillFlags(0x80100000), color(0xFF104040), word1A(0x1C2), word1C(0x50),
          word1E(0x39), word20(0x39), zero24(0), zero28(0)
    {
        flag18 = 0;
    }
    virtual ~TextRunState();

    void Functione02ee0(const EntryRecord9c* entry);

    // 08
    std::uint32_t mode;
    std::uint32_t unk0C;
    // 10
    std::uint32_t fillFlags;
    std::uint32_t color;
    // 18
    std::uint8_t flag18;
    // 1A
    std::uint16_t word1A;
    std::uint16_t word1C;
    std::uint16_t word1E;
    std::uint16_t word20;
    // 24
    std::uint32_t zero24;
    std::uint32_t zero28;
};

class GFxStaticTextCharacter
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30();
    // slot 0x31
    virtual void ConsumeRun(TextRunState* run);

    // Feeds every list record to a working record, hands it to ConsumeRun, then the list frees its storage.
    void Functione0a500(EntryList list);
};
