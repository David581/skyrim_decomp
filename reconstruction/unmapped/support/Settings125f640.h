// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Settings125f640, String125f640, Part58ef50, SharedPointer125f640, ArrayStorage125f640, Array1262160, Array12626c0, Array1261eb0, Array5ac640, Array1262870, Array1262410, Set, CopyTo, c_str, g_emptyString, text, length, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString[];  // 0x1b58020

// A string that is never read as null.
class String125f640
{
public:
    bool        Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
    const char* c_str() const { return text ? text : g_emptyString; }

    String125f640& operator=(const String125f640& a_other)
    {
        Set(a_other.c_str(), 0);
        return *this;
    }

    const char*   text;    // 00
    std::uint64_t length;  // 08
};
static_assert(sizeof(String125f640) == 0x10, "String125f640 size");

class Part58ef50
{
public:
    Part58ef50& operator=(const Part58ef50& a_other);  // callee at 0x58ef50

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Part58ef50) == 0x28, "Part58ef50 size");

class SharedPointer125f640
{
public:
    SharedPointer125f640& operator=(const SharedPointer125f640& a_other);  // callee at 0x126f510

    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(SharedPointer125f640) == 0x10, "SharedPointer125f640 size");

struct ArrayStorage125f640
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ArrayStorage125f640) == 0x18, "ArrayStorage125f640 size");

class Array1262160 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array1262160& a_out) const;  // callee at 0x1262160

    Array1262160& operator=(const Array1262160& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Array12626c0 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array12626c0& a_out) const;  // callee at 0x12626c0

    Array12626c0& operator=(const Array12626c0& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Array1261eb0 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array1261eb0& a_out) const;  // callee at 0x1261eb0

    Array1261eb0& operator=(const Array1261eb0& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Array5ac640 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array5ac640& a_out) const;  // callee at 0x5ac640

    Array5ac640& operator=(const Array5ac640& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Array1262870 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array1262870& a_out) const;  // callee at 0x1262870

    Array1262870& operator=(const Array1262870& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Array1262410 : public ArrayStorage125f640
{
public:
    bool CopyTo(Array1262410& a_out) const;  // callee at 0x1262410

    Array1262410& operator=(const Array1262410& a_other)
    {
        a_other.CopyTo(*this);
        return *this;
    }
};

class Settings125f640
{
public:
    Settings125f640& operator=(const Settings125f640& a_other);  // compared: 0x125f640

    std::uint64_t        unk000;  // 000
    String125f640        unk008;  // 008
    String125f640        unk018;  // 018
    String125f640        unk028;  // 028
    String125f640        unk038;  // 038
    String125f640        unk048;  // 048
    String125f640        unk058;  // 058
    String125f640        unk068;  // 068
    String125f640        unk078;  // 078
    String125f640        unk088;  // 088
    std::uint32_t        unk098;  // 098
    String125f640        unk0A0;  // 0A0
    String125f640        unk0B0;  // 0B0
    std::uint64_t        unk0C0;  // 0C0
    std::uint64_t        unk0C8;  // 0C8
    Part58ef50           unk0D0;  // 0D0
    std::uint64_t        unk0F8;  // 0F8
    bool                 unk100;  // 100
    bool                 unk101;  // 101
    bool                 unk102;  // 102
    bool                 unk103;  // 103
    bool                 unk104;  // 104
    bool                 unk105;  // 105
    bool                 unk106;  // 106
    bool                 unk107;  // 107
    bool                 unk108;  // 108
    bool                 unk109;  // 109
    bool                 unk10A;  // 10A
    bool                 unk10B;  // 10B
    bool                 unk10C;  // 10C
    bool                 unk10D;  // 10D
    bool                 unk10E;  // 10E
    bool                 unk10F;  // 10F
    bool                 unk110;  // 110
    bool                 unk111;  // 111
    bool                 unk112;  // 112
    std::uint32_t        unk114;  // 114
    std::uint32_t        unk118;  // 118
    String125f640        unk120;  // 120
    std::uint32_t        unk130;  // 130
    std::uint64_t        unk138;  // 138
    std::uint64_t        unk140;  // 140
    std::uint64_t        unk148;  // 148
    std::uint32_t        unk150;  // 150
    std::uint32_t        unk154;  // 154
    std::uint64_t        unk158;  // 158
    std::uint64_t        unk160;  // 160
    std::uint64_t        unk168;  // 168
    std::uint64_t        unk170;  // 170
    std::uint64_t        unk178;  // 178
    std::uint64_t        unk180;  // 180
    std::uint64_t        unk188;  // 188
    SharedPointer125f640 unk190;  // 190
    SharedPointer125f640 unk1A0;  // 1A0
    Array1262160         unk1B0;  // 1B0
    Array12626c0         unk1C8;  // 1C8
    Array1261eb0         unk1E0;  // 1E0
    Array5ac640          unk1F8;  // 1F8
    Array1262870         unk210;  // 210
    Array1262410         unk228;  // 228
    Array5ac640          unk240;  // 240
    bool                 unk258;  // 258
    bool                 unk259;  // 259
    String125f640        unk260;  // 260
    String125f640        unk270;  // 270
    bool                 unk280;  // 280
    std::uint64_t        unk288;  // 288
    std::uint64_t        unk290;  // 290
    std::uint64_t        unk298;  // 298
    std::uint64_t        unk2A0;  // 2A0
};
static_assert(sizeof(Settings125f640) == 0x2A8, "Settings125f640 size");
