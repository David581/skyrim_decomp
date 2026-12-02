// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15e7950 UI_element::Function15e7950
// CI hash: 0x15e7950 ?Function15e7950@UI_element@@QEAAXXZ
// Adapted bodies: none
#include "UI_element_15e7950.h"

// Resets the state block of the element: stores the value 16 in unk50, clears
// unk20, unk30, unk28 and the pair unk0C/unk10, and sets unk14 and unk18 to 1.0f.
// Owner: the file's class; the listing gives no vtable store or callee to show another owner.
void UI_element::Function15e7950()
{
    unk50 = 0x10;
    unk20 = 0;
    unk30 = 0;
    unk28 = 0;
    unk0C = 0;
    unk10 = 0;
    unk14 = 1.0f;
    unk18 = 1.0f;
}
