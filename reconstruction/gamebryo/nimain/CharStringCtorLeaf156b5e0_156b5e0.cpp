// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// 0x156b5e0 CharStringCtorLeaf156b5e0::CharStringCtorLeaf156b5e0
// CI hash: 0x156b5e0 ??0CharStringCtorLeaf156b5e0@@QEAA@D@Z
#include "CharStringCtorLeaf156b5e0_156b5e0.h"

// Makes a text of one character in a new buffer that has one reference.
CharStringCtorLeaf156b5e0::CharStringCtorLeaf156b5e0(char value)
{
    BufferHeader* header = static_cast<BufferHeader*>(AllocateCharStringStorage156b5e0(kSmallestBuffer));
    header->bufferSize = kSmallestBuffer;
    header->refCount = 1;
    header->length = 0;
    char* const text = reinterpret_cast<char*>(header + 1);
    data = text;
    text[0] = value;
    text[1] = 0;
    CalcLength();
}
