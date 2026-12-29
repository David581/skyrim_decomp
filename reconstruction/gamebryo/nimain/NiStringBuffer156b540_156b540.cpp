// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// 0x156b540 NiStringBuffer156b540::NiStringBuffer156b540
// CI hash: 0x156b540 ??0NiStringBuffer156b540@@QEAA@_K@Z
#include "NiStringBuffer156b540_156b540.h"

// Makes an empty text with room for the given number of characters.
NiStringBuffer156b540::NiStringBuffer156b540(std::size_t size)
{
    data = AllocateStringBuffer(size);
    // NOTE: the original writes the terminator before checking the handle.
    data[0] = 0;
    CalcLength();
}
