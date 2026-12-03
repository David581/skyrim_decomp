// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x92a1d0 CursorMenu::Function92a1d0
// CI hash: 0x92a1d0 ?Function92a1d0@CursorMenu@@SA_NXZ
// Adapted bodies: none
#include "CursorMenu_92a1d0.h"

// Passes the global object pointer to a helper and reports success.
bool CursorMenu::Function92a1d0()
{
    UnkCursorRelease(g_unk143210E38);
    return true;
}
