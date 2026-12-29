// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Texta6ae80, Contenta6ae80, IdTexta6ae80, Entrya6ae80, Backenda6ae80, Requesta6ae80, ContentStorea6ae80, Set, CStr, Lookup, Send, FallbackContenta6ae80, IsContentSeta6ae80, Senda6ae80, a_name and the member names: GUESS(low) STANDIN
// The merged unmapped/support/FreeFunction_a68b00.h views the same classes with their copies declared only; here the copies are written out.
#pragma once

#include <cstddef>
#include <cstdint>

// A string that owns its characters.
class Texta6ae80
{
public:
    Texta6ae80() : data(nullptr), size(0), capacity(0) {}
    Texta6ae80(const Texta6ae80& a_other) : data(nullptr), size(0), capacity(0) { Set(a_other.CStr(), 0); }
    ~Texta6ae80();  // declared only

    Texta6ae80& operator=(const Texta6ae80& a_other)
    {
        Set(a_other.CStr(), 0);
        return *this;
    }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    // The characters, or the empty string when there are none.
    const char* CStr() const { return data ? data : ""; }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Texta6ae80) == 0x10, "Texta6ae80 size");

// Two numbers and two strings that name one piece of content.
struct Contenta6ae80
{
    Contenta6ae80();  // callee at 0x125ac80
    Contenta6ae80(const Contenta6ae80& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk18(a_other.unk18)
    {
    }
    ~Contenta6ae80();  // callee at 0x125ad10

    Contenta6ae80& operator=(const Contenta6ae80& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        unk18 = a_other.unk18;
        return *this;
    }

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    Texta6ae80   unk08;  // 08
    Texta6ae80   unk18;  // 18
};
static_assert(sizeof(Contenta6ae80) == 0x28, "Contenta6ae80 size");

// A number with a text made from it.
struct IdTexta6ae80
{
    explicit IdTexta6ae80(std::uint32_t a_id);   // callee at 0xce7930
    IdTexta6ae80(const IdTexta6ae80& a_other);   // callee at 0xce7ac0
    ~IdTexta6ae80();                             // callee at 0xce7b10

    IdTexta6ae80& operator=(const IdTexta6ae80& a_other)
    {
        id = a_other.id;
        text = a_other.text;
        return *this;
    }

    std::uint32_t id;    // 00
    Texta6ae80    text;  // 08
};
static_assert(sizeof(IdTexta6ae80) == 0x18, "IdTexta6ae80 size");

// What the table stores under a name.
struct Entrya6ae80
{
    Entrya6ae80() : idText(0) {}

    Contenta6ae80 content;  // 00
    IdTexta6ae80  idText;   // 28
};
static_assert(offsetof(Entrya6ae80, idText) == 0x28, "Entrya6ae80::idText offset");

struct Backenda6ae80
{
    bool Lookup(const char* a_name, Entrya6ae80& a_entry);  // callee at 0xa6d1e0
};

struct Requesta6ae80
{
    const char*   name;     // 00
    void*         unk08;    // 08
    Contenta6ae80 content;  // 10
};
static_assert(offsetof(Requesta6ae80, content) == 0x10, "Requesta6ae80::content offset");

struct ContentStorea6ae80
{
    void Send(const Requesta6ae80& a_request);  // compared: 0xa6ae80

    std::uint64_t  unk00;     // 00
    Backenda6ae80* backend;   // 08
    std::uint64_t  unk10[3];  // 10
    std::uint64_t  unk28;     // 28
};
static_assert(offsetof(ContentStorea6ae80, unk28) == 0x28, "ContentStorea6ae80::unk28 offset");

Contenta6ae80 FallbackContenta6ae80(const char* a_name);  // callee at 0x6041b0
bool IsContentSeta6ae80(Contenta6ae80 a_content);         // callee at 0x125b1d0
void Senda6ae80(const char* a_name, void* a_unk08, Contenta6ae80 a_content, IdTexta6ae80 a_idText, std::uint64_t* a_unk28, bool a_unk5, bool a_unk6);  // callee at 0xa762e0
