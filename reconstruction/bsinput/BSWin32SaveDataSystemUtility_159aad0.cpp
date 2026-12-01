// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x159aad0 BSWin32SaveDataSystemUtility::Function159aad0
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159aad0.h"

// Forwards the flag and the third argument to virtual slot 0x0B of this object,
// then returns the second argument unchanged.
void* BSWin32SaveDataSystemUtility::Function159aad0(void* a_arg2, void* a_arg3, bool a_flag)
{
    VFunc0B(a_arg2, a_arg3, a_flag);
    return a_arg2;
}
