// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15f46f0 UI_Text::Function15f46f0
// CI hash: 0x15f46f0 ?Function15f46f0@UI_Text@@QEAAXXZ
// Adapted bodies: none
#include "UI_Text_15f46f0.h"

// Lazily initializes unkD8 via VFunc0E when unk68 is nonzero, then invokes
// unkD8->VFunc22 between helper calls if unkD8 and unk08 are set.
void UI_Text::Function15f46f0()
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
