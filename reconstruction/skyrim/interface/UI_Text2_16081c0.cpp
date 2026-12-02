// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16081c0 UI_Text2::Function16081c0
// CI hash: 0x16081c0 ?Function16081c0@UI_Text2@@QEAAXXZ
// Adapted bodies: none
#include "UI_Text2_16081c0.h"

// Releases the reference-counted object at offset 0xD8 if present and clears the pointer.
void UI_Text2::Function16081c0()
{
    if (refObj != nullptr) {
        refObj->Release();
    }
    refObj = nullptr;
}
