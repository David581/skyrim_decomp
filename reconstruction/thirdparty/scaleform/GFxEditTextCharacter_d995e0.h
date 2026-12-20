// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter::Functiond995e0, EntryList::~EntryList, TextRunState::~TextRunState, TextRunState::unk0C, GFxEditTextCharacter::Slot00 to Slot73, GFxEditTextCharacter::ConsumeRun, TextRunState, TextRunState::Functione02ee0, EntryList, EntryList::data, EntryList::count, EntryRecord9c, EntryRecord9c::unk00, ScaleformHeap, ScaleformHeap::Slot00 to SlotB, ScaleformHeap::Free, g_scaleformHeap3275ae0, mode, unk0C, fillFlags, color, flag18, word1A, word1C, word1E, word20, zero24, zero28, entries, list, run, i, entry: GUESS(low)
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

class GFxEditTextCharacter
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
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B();
    virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73();
    // slot 0x74
    virtual void ConsumeRun(TextRunState* run);

    // Feeds every list record to a working record, hands it to ConsumeRun, then the list frees its storage.
    void Functiond995e0(EntryList list);
};
