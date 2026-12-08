// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 symbol file.
// 0x124afe0 BSNavmeshEdgeExtraInfo::Write
// CI hash: 0x124afe0 ?Write@BSNavmeshEdgeExtraInfo@@QEAAXPEAVBSStreamWriter@@@Z
// Adapted bodies: none
#include "BSNavmeshEdgeExtraInfo_124afe0.h"

// Writes the edge type value to the stream through the writer's slot 4, then hands the stream to the portal.
void BSNavmeshEdgeExtraInfo::Write(BSStreamWriter* a_stream)
{
    a_stream->WriteInt32(eType);
    return Portal.Write(a_stream);
}
