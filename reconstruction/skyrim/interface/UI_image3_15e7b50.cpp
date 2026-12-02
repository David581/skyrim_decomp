// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15e7b50 UI_image3::Function15e7b50
// CI hash: 0x15e7b50 ?Function15e7b50@UI_image3@@QEAAXPEBUUI_image3Source@@@Z
// Adapted bodies: none
#include "UI_image3_15e7b50.h"

// Copies a 16-byte source record into this object: the first word goes to 0C and
// the three floats go to 10, 14 and 18. Owner kept as the file's class: no vtable
// store and no callee in the listing point to another owner.
void UI_image3::Function15e7b50(const UI_image3Source* a_src)
{
    const float z = a_src->z0C;
    const float y = a_src->y08;
    const float x = a_src->x04;
    const std::uint32_t tag = a_src->tag00;
    tag0C = tag;
    x10 = x;
    y14 = y;
    z18 = z;
}
