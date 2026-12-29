// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// NiString: SIBLING(fo4-private@1b765c70, author-permission); name lead, identity unproven
// NiStringBuffer156b540: from the included header, labelled there
// CharStringCtorLeaf156b5e0, BufferHeader, kSmallestBuffer, GetHeader, CalcLength, data, AllocateCharStringStorage156b5e0: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstring>

#include "NiStringBuffer156b540_156b540.h"

void* AllocateCharStringStorage156b5e0(std::size_t size);

// A string that starts with one character; the merged NiStringBuffer156b540 lacks this constructor.
class CharStringCtorLeaf156b5e0
{
public:
    using BufferHeader = NiStringBuffer156b540::BufferHeader;

    static constexpr std::size_t kSmallestBuffer = 32;  // the smallest size the string buffers come in, header included

    explicit CharStringCtorLeaf156b5e0(char value);  // compared: 0x156b5e0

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
