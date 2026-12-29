// Source exposure: mixed (the pinned image listing; a merged unit, which names an anonymous sibling study reference).
// Code origin: original reconstruction from the pinned image listing; the start of a one-character text is adapted from a merged unit.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Text156e1c0::Text156e1c0, from the merged gamebryo/nimain/CharStringCtorLeaf156b5e0_156b5e0
// Function156e1c0, Text156e1c0, kSmallestBuffer, Allocate156e1c0, Append156e1c0, GetHeader, CalcLength, BufferHeader, bufferSize, refCount, length, data, text, a_size, a_first, a_text, a_suffix: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

void* Allocate156e1c0(std::size_t a_size);  // callee at 0xeac790

// A counted text. The merged CharStringCtorLeaf156b5e0 is the same class with only this constructor, which it defines in its own file.
struct Text156e1c0
{
    // Stands directly in front of the text that data points to.
    struct BufferHeader
    {
        std::size_t bufferSize;  // 00, this header included
        std::size_t refCount;    // 08
        std::size_t length;      // 10
    };
    static_assert(sizeof(BufferHeader) == 0x18, "BufferHeader size");

    static constexpr std::size_t kSmallestBuffer = 32;  // the smallest size the text buffers come in, header included

    // Makes a text of one character in a new buffer that has one reference.
    explicit Text156e1c0(char a_first)
    {
        BufferHeader* header = static_cast<BufferHeader*>(Allocate156e1c0(kSmallestBuffer));
        header->bufferSize = kSmallestBuffer;
        header->refCount = 1;
        header->length = 0;
        char* const text = reinterpret_cast<char*>(header + 1);
        data = text;
        text[0] = a_first;
        text[1] = 0;
        CalcLength();
    }
    ~Text156e1c0();  // declared only

    BufferHeader* GetHeader() const { return reinterpret_cast<BufferHeader*>(data) - 1; }

    // Records the length of the text in the header. An empty text has no buffer, so this shared step tests for one.
    void CalcLength()
    {
        if (data) {
            GetHeader()->length = std::strlen(data);
        }
    }

    void Append156e1c0(const char* a_text);  // callee at 0x156ca50

    char* data;  // 00; null for an empty text
};
static_assert(sizeof(Text156e1c0) == 0x8, "Text156e1c0 size");

Text156e1c0 Function156e1c0(char a_first, const Text156e1c0& a_suffix);  // compared: 0x156e1c0
