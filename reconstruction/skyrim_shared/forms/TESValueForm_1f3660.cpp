// Source exposure: mixed (the pinned image listing; CrashLogger PDB community hints).
// Code origin: original reconstruction from the pinned image listing.
// 0x1f3660 TESValueForm::Function1f3660
// CI hash: 0x1f3660 ?Function1f3660@TESValueForm@@QEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "TESValueForm_1f3660.h"

// Saves the form's value to the save buffer when change flag bit 1 is set.
void TESValueForm::Function1f3660(BGSSaveFormBuffer* a_buf)
{
    if (HasFlagBit(a_buf->GetChangeFlags(), 1)) {
        a_buf->SaveDataEndian(&value, 4, 4, 0);
    }
}
