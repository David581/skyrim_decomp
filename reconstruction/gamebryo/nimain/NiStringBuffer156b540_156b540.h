// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// NiString: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// NiStringBuffer156b540, BufferHeader, bufferSize, refCount, length, data, GetHeader, CalcLength, AllocateStringBuffer: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstring>

struct NiStringBuffer156b540
{
    // Stands directly in front of the text that data points to.
    struct BufferHeader
    {
        std::size_t bufferSize;  // 00, this header included
        std::size_t refCount;    // 08
        std::size_t length;      // 10
    };
    static_assert(sizeof(BufferHeader) == 0x18, "BufferHeader size");

    explicit NiStringBuffer156b540(std::size_t size);  // compared: 0x156b540

    BufferHeader* GetHeader() const { return reinterpret_cast<BufferHeader*>(data) - 1; }

    // Records the length of the text in the header; a string without a buffer has none.
    void CalcLength()
    {
        if (data) {
            GetHeader()->length = std::strlen(data);
        }
    }

    char* data;  // 00
};

// Makes a buffer with one reference and returns its text.
char* AllocateStringBuffer(std::size_t size);  // callee at 0x156e470
