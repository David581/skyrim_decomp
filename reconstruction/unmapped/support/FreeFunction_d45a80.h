// Source exposure: mixed (the pinned image listing; through thirdparty/scaleform/MsgFormat_d033f0.h, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; message layout as in the included headers.
// SPDX-License-Identifier: CC0-1.0
// MsgFormat_d45a80, DataSize, MemPool, StackMemPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); formatter and pool from the included headers
// Sink_d45a80, Format_d45a80, StringNode_d45a80, String_d45a80, StringPool_d45a80, Root_d45a80, MovieRoot_d45a80, members: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/MsgFormat_d033f0.h"

// Where a formatted message goes: here a character buffer of a given size.
struct Sink_d45a80
{
    enum DataType
    {
        tStr,
        tStrBuffer,
        tDataPtr
    };

    template <std::size_t N>
    explicit Sink_d45a80(char (&a_buffer)[N]) :
        type(tDataPtr),
        data(a_buffer),
        size(N)
    {}

    DataType    type;  // 00
    char*       data;  // 08
    std::size_t size;  // 10
};

class MsgFormat_d45a80
{
public:
    explicit MsgFormat_d45a80(const Sink_d45a80& a_result);  // callee at 0xd70350
    ~MsgFormat_d45a80();                                     // callee at 0xd70780

    void Parse(const char* a_format);                          // callee at 0xd73800
    bool NextFormatter();                                      // callee at 0xd72dd0
    void Bind(TextPartd6fef0* a_formatter, bool a_allocated);  // callee at 0xd70d40
    void FinishFormatD();                                      // callee at 0xd71e70

    // Puts the number into every place that waits for the current argument.
    void FormatValue(const unsigned long& a_value)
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
static_assert(offsetof(MsgFormat_d45a80, MemPool) == 0x1E0, "MsgFormat_d45a80::MemPool offset");

// Writes the message with its one argument into the buffer of the sink.
inline void Format_d45a80(const Sink_d45a80& a_result, const char* a_format, const unsigned long& a_value);

inline void Format_d45a80(const Sink_d45a80& a_result, const char* a_format, const unsigned long& a_value)
{
    MsgFormat_d45a80 message(a_result);
    message.Parse(a_format);
    message.FormatValue(a_value);
    message.FinishFormatD();
}

struct StringNode_d45a80
{
    void*         unk00[2];   // 00
    std::uint32_t refCount;   // 10
};

// A counted reference to a shared string.
struct String_d45a80
{
    String_d45a80(StringNode_d45a80* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }

    StringNode_d45a80* node;  // 00
};

struct StringPool_d45a80
{
    StringNode_d45a80* GetNode(const char* a_text);  // callee at 0xd09c80
};

struct Root_d45a80
{
    std::uint8_t       unk00[0x4F8];  // 000
    StringPool_d45a80* strings;       // 4F8
};

extern const char kInstanceNameFormat_d45a80[];  // 0x1a2b078

struct MovieRoot_d45a80
{
    String_d45a80 Functiond45a80();  // compared: 0xd45a80

    std::uint8_t  unk00[0x24A0];   // 0000
    Root_d45a80*  root;            // 24A0
    std::uint8_t  unk24A8[0x30];   // 24A8
    unsigned long instanceCount;   // 24D8
};
static_assert(offsetof(MovieRoot_d45a80, instanceCount) == 0x24D8, "MovieRoot_d45a80::instanceCount offset");
