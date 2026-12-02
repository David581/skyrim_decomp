// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f4be0 UI_Text::Function15f4be0
// CI hash: 0x15f4be0 ?Function15f4be0@UI_Text@@QEAAXXZ
// Adapted bodies: none
#include "UI_Text_15f4be0.h"

// Releases the reference-counted object at offset 0xD8 if present and clears the pointer.
void UI_Text::Function15f4be0()
{
    if (refObj != nullptr) {
        refObj->Release();
    }
    refObj = nullptr;
}
