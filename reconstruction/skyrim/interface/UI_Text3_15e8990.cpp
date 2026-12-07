// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15e8990 UI_Text3::Function15e8990
// CI hash: 0x15e8990 ?Function15e8990@UI_Text3@@QEAAXXZ
// Adapted bodies: none
#include "UI_Text3_15e8990.h"

// Lazily initializes unkD8 via VFunc0E when unk68 is nonzero, then invokes
// unkD8->VFunc22 between helper calls if unkD8 and unk08 are set.
void UI_Text3::Function15e8990()
{
    if (unk68 > 0 && unkD8 == nullptr) {
        VFunc0E();
    }

    if (unkD8 != nullptr && unk08) {
        Function15d3280(unk20);
        Function15d3370();
        unkD8->VFunc22();
        Function15d3220();
    }
}
