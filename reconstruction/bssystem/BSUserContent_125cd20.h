// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSUserContent: EXE_RTTI
// BSString, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ReleaseNote: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// size, maxLength: GUESS(low); CommonLib names the length and the capacity of its text class differently
// BSString::Set: GUESS(low); the counterpart calls the class BSStringT
// Item1B0, Item1C8, Item1E0, Item1F8, Item210, Item228, PartCE7930, Part125AC80, SharedPart, a_text, a_length, a_unk, ClearContent, count, number, version, note, latestNote, unk00, unk04, unk0C, unk18, unk08, unk28, unk30, unk38, unk48, unk58, unk68, unk78, unk88, unk98, unkB0, unkC0, unkD0, unk120, unk130, unk190, unk1A0, unk1B0, unk1C8, unk1E0, unk1F8, unk210, unk228: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A text with memory of its own.
class BSString
{
public:
    BSString() :
        data(nullptr),
        size(0),
        maxLength(0)
    {}
    ~BSString();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char* data;               // 00
    std::uint16_t size;       // 08
    std::uint16_t maxLength;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<int>) == 0x18, "BSTArray size");

// A member built out of line.
class PartCE7930
{
public:
    explicit PartCE7930(std::uint32_t a_unk);  // callee at 0xce7930
    ~PartCE7930();                             // callee at 0xce7b10

    std::uint32_t unk00;  // 00
    BSString unk08;       // 08
};

// A member built out of line.
class Part125AC80
{
public:
    Part125AC80();   // callee at 0x125ac80
    ~Part125AC80();  // callee at 0x125ad10

    std::int32_t unk00;   // 00
    std::uint32_t unk04;  // 04
    BSString unk08;       // 08
    BSString unk18;       // 18
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

// A member that shares something with other holders.
class SharedPart
{
public:
    SharedPart() :
        unk00(nullptr),
        unk08(nullptr)
    {}
    ~SharedPart();  // callee at 0x575850

    void* unk00;  // 00
    void* unk08;  // 08
};

// The elements of the arrays; only their number of kinds is known.
struct Item1B0;
struct Item1C8;
struct Item1E0;
struct Item1F8;
struct Item210;
struct Item228;

// What changed in one version of a piece of content.
class ReleaseNote
{
public:
    ReleaseNote()
    {
        number = 0;
        version.Set("", 0);
        note.Set("", 0);
        unk28 = false;
        unk30 = 0;
        unk38 = 0;
        unk40 = 0;
        unk48 = 0;
    }
    ~ReleaseNote();  // callee at 0x126f110

    std::uint16_t number;  // 00
    BSString version;      // 08
    BSString note;         // 18
    bool unk28;            // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
};
static_assert(sizeof(ReleaseNote) == 0x50, "ReleaseNote size");

namespace BSPlatform
{
    // A piece of content that a user made.
    class BSUserContent
    {
    public:
        BSUserContent();  // compared: 0x125cd20
        virtual ~BSUserContent();

        void ClearContent();  // callee at 0x125e550

        BSString unk08;           // 08
        BSString unk18;           // 18
        BSString unk28;           // 28
        BSString unk38;           // 38
        BSString unk48;           // 48
        BSString unk58;           // 58
        BSString unk68;           // 68
        BSString unk78;           // 78
        BSString unk88;           // 88
        PartCE7930 unk98;         // 98
        BSString unkB0;           // B0
        std::uint64_t unkC0[2];   // C0
        Part125AC80 unkD0;        // D0
        BSString unk120;          // 120
        std::uint64_t unk130[12]; // 130
        SharedPart unk190;        // 190
        SharedPart unk1A0;        // 1A0
        BSTArray<Item1B0> unk1B0; // 1B0, destructor at 0x575650
        BSTArray<Item1C8> unk1C8; // 1C8, destructor at 0x585720
        BSTArray<Item1E0> unk1E0; // 1E0, destructor at 0x144690
        BSTArray<Item1F8> unk1F8; // 1F8, destructor at 0x585610
        BSTArray<Item210> unk210; // 210, destructor at 0x585780
        BSTArray<Item228> unk228; // 228, destructor at 0x585550
        BSTArray<Item1F8> unk240; // 240
        ReleaseNote latestNote;   // 258
    };
    static_assert(offsetof(BSUserContent, unk98) == 0x98, "BSUserContent::unk98 offset");
    static_assert(offsetof(BSUserContent, unk1B0) == 0x1B0, "BSUserContent::unk1B0 offset");
    static_assert(offsetof(BSUserContent, latestNote) == 0x258, "BSUserContent::latestNote offset");
}
