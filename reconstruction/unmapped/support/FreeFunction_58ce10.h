// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function58ce10, Source_58ce10, Buffer_58ce10, Text_58ce10, Reader_58ce10, ReaderVec_58ce10, g_sources_58ce10, unk00, name20, data00, size08, unk00_80, contentId80, unk88, flagD4, flagD5, unkD6, first00, last08, end10, Set_10d710, Ready_15bd060, PushBack, EmplaceReallocate_11de30, CStr, Equals, a_out, a_text, a_maxLen, a_other, a_rhs, a_where, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <map>
#include <new>
#include <string>

struct Source_58ce10
{
    std::uint8_t unk00[0x20];  // 0x00
    const char* name20;        // 0x20
};
static_assert(offsetof(Source_58ce10, name20) == 0x20, "Source_58ce10::name20 offset");

struct Buffer_58ce10
{
    ~Buffer_58ce10();  // callee at 0x10d6a0

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool Equals(const char* a_rhs) const
    {
        const char* lhs = CStr();
        if (a_rhs) {
            if (::_stricmp(lhs, a_rhs) != 0) {
                return false;
            }
            return true;
        }
        if (data00) {
            return false;
        }
        return true;
    }

    char* data00 = nullptr;     // 0x00
    std::uint32_t size08 = 0;   // 0x08
};
static_assert(sizeof(Buffer_58ce10) == 0x10, "Buffer_58ce10 size");

struct Text_58ce10 : Buffer_58ce10
{
    Text_58ce10(const Text_58ce10&);
    ~Text_58ce10();

    void Set_10d710(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710

    Text_58ce10(const char* a_text)
    {
        Set_10d710(a_text, 0);
    }
};
static_assert(sizeof(Text_58ce10) == 0x10, "Text_58ce10 size");

struct Reader_58ce10
{
    explicit Reader_58ce10(Text_58ce10 a_text);  // callee at 0x15bde20
    Reader_58ce10(const Reader_58ce10& a_other); // callee at 0x11e4b0
    ~Reader_58ce10();                            // callee at 0x15bdb80

    bool Ready_15bd060();  // callee at 0x15bd060

    std::uint8_t unk00_80[0x80];  // 0x00
    Buffer_58ce10 contentId80;    // 0x80
    std::uint8_t unk88[0x44];     // 0x90
    bool flagD4;                  // 0xD4
    bool flagD5;                  // 0xD5
    std::uint8_t unkD6[0x9A];     // 0xD6
};
static_assert(offsetof(Reader_58ce10, contentId80) == 0x80, "Reader_58ce10::contentId80 offset");
static_assert(offsetof(Reader_58ce10, flagD4) == 0xD4, "Reader_58ce10::flagD4 offset");
static_assert(offsetof(Reader_58ce10, flagD5) == 0xD5, "Reader_58ce10::flagD5 offset");
static_assert(sizeof(Reader_58ce10) == 0x170, "Reader_58ce10 size");

struct ReaderVec_58ce10
{
    void EmplaceReallocate_11de30(Reader_58ce10* a_where, const Reader_58ce10& a_val);  // callee at 0x11de30

    void PushBack(const Reader_58ce10& a_val)
    {
        if (end10 != last08) {
            ::new (last08) Reader_58ce10(a_val);
            ++last08;
        } else {
            EmplaceReallocate_11de30(last08, a_val);
        }
    }

    Reader_58ce10* first00;  // 0x00
    Reader_58ce10* last08;   // 0x08
    Reader_58ce10* end10;    // 0x10
};
static_assert(sizeof(ReaderVec_58ce10) == 0x18, "ReaderVec_58ce10 size");

extern std::map<std::string, Source_58ce10*> g_sources_58ce10;  // global at 0x3210e88

// Collects ready, unique readers from g_sources_58ce10 into a_out.
void Function58ce10(ReaderVec_58ce10& a_out);  // compared: 0x58ce10
