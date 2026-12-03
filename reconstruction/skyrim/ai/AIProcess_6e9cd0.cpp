// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6e9cd0 AIProcess::ProcessFollow
// CI hash: 0x6e9cd0 ?ProcessFollow@AIProcess@@QEAAXPEAX_NG1@Z
// Adapted bodies: none
#include "AIProcess_6e9cd0.h"

// Dispatches on the two pointer members: when pHigh is set, calls Sub706C70; otherwise,
// when pMiddleHigh is set, passes the arguments on to Sub72C040; otherwise calls Sub6EBA70.
void AIProcess::ProcessFollow(void* a_ref, bool a_flag, std::uint16_t a_moveMode, bool a_extra)
{
    if (pHigh != nullptr) {
        return Sub706C70(a_ref, a_flag, a_moveMode, a_extra);
    }
    if (pMiddleHigh != nullptr) {
        return Sub72C040(a_ref, a_flag, a_moveMode);
    }
    return Sub6EBA70();
}
