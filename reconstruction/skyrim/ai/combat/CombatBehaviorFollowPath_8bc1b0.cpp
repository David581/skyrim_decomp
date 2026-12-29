// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names also from the PDB facts. The smart pointer's copy constructor follows NiPointer in bsshader/ShadowSceneNode.h.
// 0x8bc1b0 CombatBehaviorFollowPath::CombatBehaviorFollowPath
// CI hash: 0x8bc1b0 ??0CombatBehaviorFollowPath@@QEAA@AEBV0@@Z
// Adapted bodies: the smart pointer's copy constructor and Acquire, from bsshader/ShadowSceneNode.h
#include "CombatBehaviorFollowPath_8bc1b0.h"

// Copy constructor: copies the path pointer of a_rhs and takes a reference on the path object if it is set.
CombatBehaviorFollowPath::CombatBehaviorFollowPath(const CombatBehaviorFollowPath& a_rhs) : spPath(a_rhs.spPath)
{
}
