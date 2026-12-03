// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x524050 BGSWaterAudio::IsSoundNode
// CI hash: 0x524050 ?IsSoundNode@BGSWaterAudio@@QEBA_NPEBUBGSSoundNodeStandIn@@@Z
// Adapted bodies: none
#include "BGSWaterAudio_524050.h"

// Returns true when a_node is non-null, its typeKey equals g_soundNodeTypeKey,
// and the 16-bit field at offset 0x122 is above zero.
bool BGSWaterAudio::IsSoundNode(const BGSSoundNodeStandIn* a_node) const
{
    if (a_node && a_node->typeKey == g_soundNodeTypeKey && a_node->unk122 > 0) {
        return true;
    }
    return false;
}
