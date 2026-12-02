// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1515430 BSFadeNode::SetGeometryFadeFlagB
// CI hash: 0x1515430 ?SetGeometryFadeFlagB@BSFadeNode@@QEAAXG@Z
// Adapted bodies: none
#include "BSFadeNode_1515430.h"

// The CrashLogger prototype lists no parameter, but the listing reads a 16-bit argument
// from DX and widens it to 32 bits before the call.
// Sends the fade flag to the node as a tagged event.
void BSFadeNode::SetGeometryFadeFlagB(std::uint16_t a_flag)
{
    FadeFlagEvent event{ kFadeFlagTag, a_flag };
    SendFlagEvent(&event);
}
