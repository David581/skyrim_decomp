// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation through bshavok/Reader_c6dc30.h; through bshavok/TextMap_ac4750.h, CommonLibSSE-NG declarations and names from the 2013 symbol map).
// Code origin: the destructor is original, from the pinned image listing; the members of Reader are adapted from the merged bshavok/Reader_c6dc30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: OwnedTextTable_c6ddc0::~OwnedTextTable_c6ddc0 has the steps of FreeKeys_ac4750 in the merged bshavok/TextMap_ac4750.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_c_o2.cpp:639 (names m_parser and m_depth, taken over from bshavok/Reader_c6dc30.h)
// Reader: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; there in an unnamed namespace; declared again because the merged bshavok/Reader_c6dc30.h does not declare the destructor and gives the members types that release nothing
// m_parser, m_depth: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/Reader_c6dc30.h
// m_world, m_scopes, m_names, m_cachedTexts, unk100, unk128, m_nullName: GUESS(low); as in bshavok/Reader_c6dc30.h
// m_references: GUESS(low); unk110 in bshavok/Reader_c6dc30.h
// hkXmlStreamParser, hkXmlLexAnalyzer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged bshavok/hkXmlStreamParser_cc0c90.h has a hkReferencedObject of its own, which cannot stand next to the one used here
// buffer10, array28, array38, lexAnalyzer48, arrayA0, lastTokenB0: GUESS(low); as in bshavok/hkXmlStreamParser_cc0c90.h
// hkDataObject, hkDataWorld, hkDataObjectImpl: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkDataObject is declared again because the merged headers with its destructor include bshavok/hkpCdBody_b3fce0.h, which has a hkReferencedObject of its own
// ReferenceInfo_c6ddc0, firstValues, secondValues: GUESS(low) STANDIN; declared again because the merged unmapped/support/ValueReaderc6d970.h has the lists without the destructor
// LexInput_c6ddc0, unk30, unk38, input: GUESS(low) STANDIN; after the members that bshavok/Container_c6e0e0.h releases
// ReferenceValue_c6ddc0, unk00, unk08, impl, TextTable_c6ddc0, unk10, GetValue, OwnedTextTable_c6ddc0, a_iterator, a_ptr, a_size, text, it: GUESS(low) STANDIN
// TextMap_ac4750, hkArray, hkMemoryRouter, hkReferencedObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/TextMap_ac4750.h"

class hkDataObjectImpl;
class hkDataWorld;

// A counted handle to an object of a data world.
class hkDataObject
{
public:
    // Gives the object back, presumably.
    ~hkDataObject();  // callee at 0xc5aa10

    hkDataObjectImpl* impl;  // 00
};
static_assert(sizeof(hkDataObject) == 0x8, "hkDataObject size");

// One value that was read under a name; only its size is known.
struct ReferenceValue_c6ddc0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ReferenceValue_c6ddc0) == 0x10, "ReferenceValue_c6ddc0 size");

// The values that were read under one name, by kind.
struct ReferenceInfo_c6ddc0
{
    // Frees both lists.
    ~ReferenceInfo_c6ddc0();  // callee at 0xc6e050, merged as ArrayPairc6e050::ClearAndDeallocate

    // The block has no size tag, so the size of the class goes back to the memory router.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    std::uint64_t                  unk00;         // 00
    hkArray<ReferenceValue_c6ddc0> firstValues;   // 08
    hkArray<ReferenceValue_c6ddc0> secondValues;  // 18
};
static_assert(sizeof(ReferenceInfo_c6ddc0) == 0x28, "ReferenceInfo_c6ddc0 size");

// A map with texts as keys and its storage.
class TextTable_c6ddc0 : public TextMap_ac4750
{
public:
    // Frees the storage.
    ~TextTable_c6ddc0();  // callee at 0xab55b0

    ReferenceInfo_c6ddc0* GetValue(Iterator a_iterator) const;  // callee at 0xab5aa0

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(TextTable_c6ddc0) == 0x18, "TextTable_c6ddc0 size");

// A table that owns the texts it has as keys.
class OwnedTextTable_c6ddc0 : public TextTable_c6ddc0
{
public:
    // Frees every text and empties the table before the storage goes.
    ~OwnedTextTable_c6ddc0()
    {
        for (Iterator it = GetIterator(); HasElement(it); it = GetNext(it)) {
            char* const text = GetKey(it);
            Functionaa5e30(text, hkContainerHeapAllocator::getAllocator());
        }
        Clear();
    }
};

// Where the splitter below takes its characters from.
struct LexInput_c6ddc0
{
    virtual ~LexInput_c6ddc0();  // 00

    std::uint64_t       unk08[3];  // 08
    hkArray<char>       text;      // 20
    hkReferencedObject* unk30;     // 30
    std::uint64_t       unk38[2];  // 38
};
static_assert(sizeof(LexInput_c6ddc0) == 0x48, "LexInput_c6ddc0 size");

// Splits the text into its marks.
class hkXmlLexAnalyzer : public hkReferencedObject
{
public:
    LexInput_c6ddc0 input;  // 10
};
static_assert(sizeof(hkXmlLexAnalyzer) == 0x58, "hkXmlLexAnalyzer size");

// Reads the elements of an XML file one after the other.
class hkXmlStreamParser : public hkReferencedObject
{
public:
    // Frees what the parser holds.
    ~hkXmlStreamParser() override;  // callee at 0xc6e0e0, merged as Container_c6e0e0::~Container_c6e0e0

    TextTable_c6ddc0 buffer10;       // 10
    hkArray<void*>   array28;        // 28
    hkArray<char>    array38;        // 38
    hkXmlLexAnalyzer lexAnalyzer48;  // 48
    hkArray<void*>   arrayA0;        // A0
    std::int32_t     lastTokenB0;    // B0
};
static_assert(sizeof(hkXmlStreamParser) == 0xB8, "hkXmlStreamParser size");

// Reads the objects of a tagged XML file into a data world.
class Reader
{
public:
    ~Reader();  // compared: 0xc6ddc0

private:
    hkXmlStreamParser     m_parser;       // 000
    hkDataWorld*          m_world;        // 0B8
    hkArray<const void*>  m_scopes;       // 0C0
    hkArray<const char*>  m_names;        // 0D0
    std::int32_t          m_depth;        // 0E0
    OwnedTextTable_c6ddc0 m_cachedTexts;  // 0E8
    hkArray<const void*>  unk100;         // 100
    TextTable_c6ddc0      m_references;   // 110, by name the values that refer to an object
    hkArray<hkDataObject> unk128;         // 128
    const char*           m_nullName;     // 138
};
static_assert(sizeof(Reader) == 0x140, "Reader size");
