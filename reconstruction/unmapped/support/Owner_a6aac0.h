// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// All names of this header: GUESS(low) STANDIN; Functiona6d1e0, Functiona6dba0 and Functiona6a940 keep the numbers of the merged units that hold their bodies
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// A text with storage of its own.
class Text_a6aac0
{
public:
    Text_a6aac0(const Text_a6aac0& a_other) :
        data(nullptr), length(0), capacity(0)
    {
        Set(a_other.c_str(), 0);
    }
    ~Text_a6aac0();  // callee at 0x10d6a0

    bool        Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text_a6aac0) == 0x10, "Text_a6aac0 size");

// Two numbers and two texts that name a piece of content.
class ContentId_a6aac0
{
public:
    ContentId_a6aac0();  // callee at 0x125ac80
    // The image has this body on its own at 0x584b00 as well.
    ContentId_a6aac0(const ContentId_a6aac0& a_other) :
        unk00(a_other.unk00), unk04(a_other.unk04), first(a_other.first), second(a_other.second)
    {}
    ~ContentId_a6aac0();  // callee at 0x125ad10

    ContentId_a6aac0& operator=(const ContentId_a6aac0& a_other);  // callee at 0x58ef50

    bool Function125b020() const;  // callee at 0x125b020

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    Text_a6aac0   first;   // 08
    Text_a6aac0   second;  // 18
};
static_assert(sizeof(ContentId_a6aac0) == 0x28, "ContentId_a6aac0 size");

// A number with a text made from it.
class Number_a6aac0
{
public:
    explicit Number_a6aac0(std::uint32_t a_number);  // callee at 0xce7930
    Number_a6aac0(const Number_a6aac0& a_other);     // callee at 0xce7ac0
    ~Number_a6aac0();                                // callee at 0xce7b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Number_a6aac0) == 0x18, "Number_a6aac0 size");

// A list that a file goes into.
struct List_a6aac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// What a request is about; only its address is used here.
class File_a6aac0;

// What the table keeps for a file.
struct Record_a6aac0
{
    Record_a6aac0() : number(0) {}

    ContentId_a6aac0 id;      // 00
    Number_a6aac0    number;  // 28
};
static_assert(sizeof(Record_a6aac0) == 0x40, "Record_a6aac0 size");

class Table_a6aac0
{
public:
    bool Functiona6d1e0(File_a6aac0* a_file, Record_a6aac0& a_record) const;  // callee at 0xa6d1e0; false when the file is not there
    bool Functiona6dba0(File_a6aac0* a_file) const;                           // callee at 0xa6dba0
};

// What is asked for.
class Request_a6aac0
{
public:
    File_a6aac0*  GetFile() const { return file; }
    std::uint64_t GetUnk08() const { return unk08; }
    void          SetId(ContentId_a6aac0 a_id) { id = a_id; }

    File_a6aac0*     file;   // 00
    std::uint64_t    unk08;  // 08
    ContentId_a6aac0 id;     // 10
};

class Owner_a6aac0
{
public:
    void Functiona6aac0(Request_a6aac0& a_request, bool a_update, bool a_first, bool a_second);  // compared: 0xa6aac0
    void Functiona6a940();                                                                      // callee at 0xa6a940

    // What the table says about a file; false without a table.
    bool AskTable(File_a6aac0* a_file) const
    {
        bool answer = false;
        if (table) {
            answer = table->Functiona6dba0(a_file);
        }
        return answer;
    }

    static bool IsUnk(ContentId_a6aac0 a_id) { return a_id.Function125b020(); }

    std::uint64_t unk00;  // 00
    Table_a6aac0* table;  // 08
    List_a6aac0   unk10;  // 10
    List_a6aac0   unk28;  // 28
};
static_assert(offsetof(Owner_a6aac0, unk28) == 0x28, "Owner_a6aac0::unk28 offset");

// guess: puts the file into the list.
void Functiona762e0(File_a6aac0* a_file, std::uint64_t a_unk, ContentId_a6aac0 a_id, Number_a6aac0 a_number, List_a6aac0* a_list, bool a_first, bool a_second);  // callee at 0xa762e0
