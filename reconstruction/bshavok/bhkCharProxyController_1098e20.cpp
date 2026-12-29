// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project, which draw on both and on sibling sources).
// Code origin: reconstruction from the pinned image listing; the class views and the position helpers follow the merged bshavok/bhkCharRigidBodyController_1099c20.h, the virtual functions the merged bshavok/bhkCharProxyController_1098e90.h.
// Adapted bodies: GetReal, ToNiPoint3 and bhkCharacterController::GetGamePosition, from the merged bshavok/bhkCharRigidBodyController_1099c20.h; NiPoint3::operator*, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:42 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; not opened, and nothing was adapted from it; CC0-1.0)
// 0x1098e20 bhkCharProxyController::Unk_0C
// CI hash: 0x1098e20 ?Unk_0C@bhkCharProxyController@@UEAAXXZ
// position: GUESS(low)
#include "bhkCharProxyController_1098e20.h"

// Tells the listeners where the character is now, with the offset of the center applied, in game units.
void bhkCharProxyController::Unk_0C()
{
    const NiPoint3 position = GetGamePosition();
    SendMoveFinish(position);
}
