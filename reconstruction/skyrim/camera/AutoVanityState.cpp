// Source exposure: mixed
// Origin: independently decoded target and anonymous sibling hint.
// AutoVanityState::End: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/AutoVanityState.cpp:61
// AutoVanityState::GetTranslation: GUESS(low); virtual call at slot 4 yields the state quaternion.
// names: GUESS(low); names and original signatures are tentative.
// 0x8f3980 AutoVanityState::End
// 0x8f39c0 AutoVanityState::GetTranslation
#include "AutoVanityState.h"
void AutoVanityState::End() { SendUptimeEvent(resumeMessage); }

// Reads the state's quaternion through its interface, converts it to a rotation matrix and hands the
// result to the view update.
void AutoVanityState::GetTranslation(NiPoint3& a_out) const
{
    NiQuaternion rot;
    GetRotation(rot);
    NiMatrix3 matrix;
    rot.ToRotation(matrix);
    SetTranslation(&a_out, matrix);
}
