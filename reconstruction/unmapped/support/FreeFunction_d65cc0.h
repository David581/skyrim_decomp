// Source exposure: mixed (the pinned image listing; through thirdparty/scaleform/MsgFormat_d033f0.h, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; message layout as in the included headers.
// SPDX-License-Identifier: CC0-1.0
// MsgFormat_d65cc0, DataSize, MemPool, StackMemPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); formatter and pool from the included headers
// Functiond65cc0, Sink_d65cc0, Format_d65cc0, StringNode_d65cc0, String_d65cc0, StringPool_d65cc0, Movie_d65cc0, Sprite_d65cc0, members: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/MsgFormat_d033f0.h"

// Where a formatted message goes: here a character buffer of a given size.
struct Sink_d65cc0
{
    enum DataType
    {
        tStr,
        tStrBuffer,
        tDataPtr
    };

    template <std::size_t N>
    explicit Sink_d65cc0(char (&a_buffer)[N]) :
        type(tDataPtr),
        data(a_buffer),
        size(N)
    {}

    DataType    type;  // 00
    char*       data;  // 08
    std::size_t size;  // 10
};

class MsgFormat_d65cc0
{
public:
    explicit MsgFormat_d65cc0(const Sink_d65cc0& a_result);  // callee at 0xd70350
    ~MsgFormat_d65cc0();                                     // callee at 0xd70780

    void Parse(const char* a_format);                          // callee at 0xd73800
    bool NextFormatter();                                      // callee at 0xd72dd0
    void Bind(TextPartd6fef0* a_formatter, bool a_allocated);  // callee at 0xd70d40
    void FinishFormatD();                                      // callee at 0xd71e70

    // Puts the number into every place that waits for the current argument.
    void FormatValue(const std::int32_t& a_value)
    {
        while (NextFormatter()) {
            Bind(new (MemPool) NumberTextd6fef0(this, a_value), true);
        }
        ++DataSize;
    }

    std::uint8_t unk00[0x9];    // 000
    std::uint8_t DataSize;      // 009, the number of the current argument
    std::uint8_t unk0A[0x1D6];  // 00A
    StackMemPool MemPool;       // 1E0
};
static_assert(offsetof(MsgFormat_d65cc0, MemPool) == 0x1E0, "MsgFormat_d65cc0::MemPool offset");

// Writes the message with its one argument into the buffer of the sink.
inline void Format_d65cc0(const Sink_d65cc0& a_result, const char* a_format, const std::int32_t& a_value)
{
    MsgFormat_d65cc0 message(a_result);
    message.Parse(a_format);
    message.FormatValue(a_value);
    message.FinishFormatD();
}

struct StringNode_d65cc0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Changes the count and gives the string back when nothing uses it.
    void AddReferences(std::int32_t a_change)
    {
        refCount += a_change;
        if (refCount == 0) {
            ReleaseNode();
        }
    }

    void*         unk00[2];  // 00
    std::uint32_t refCount;  // 10
};

// A counted reference to a shared string.
struct String_d65cc0
{
    explicit String_d65cc0(StringNode_d65cc0* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }

    ~String_d65cc0() { node->AddReferences(-1); }

    StringNode_d65cc0* node;  // 00
};

struct StringPool_d65cc0
{
    String_d65cc0 CreateString(const char* a_text) { return String_d65cc0(GetNode(a_text)); }

    StringNode_d65cc0* GetNode(const char* a_text);  // callee at 0xd09c80
};

struct Movie_d65cc0
{
    std::uint8_t       unk00[0x4F8];  // 000
    StringPool_d65cc0* strings;       // 4F8
};

struct Sprite_d65cc0
{
    StringPool_d65cc0* GetStringPool() const { return movie->strings; }

    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void SetName(const String_d65cc0& a_name);  // 0A

    std::uint8_t  unk008[0x250];  // 008
    Movie_d65cc0* movie;          // 258
    std::uint8_t  unk260[0xA8];   // 260
    std::int32_t  level;          // 308
};
static_assert(offsetof(Sprite_d65cc0, level) == 0x308, "Sprite_d65cc0::level offset");

extern const char kLevelNameFormat_d65cc0[];  // 0x1a2a410

void Functiond65cc0(Sprite_d65cc0& a_sprite, std::int32_t a_level);  // compared: 0xd65cc0
