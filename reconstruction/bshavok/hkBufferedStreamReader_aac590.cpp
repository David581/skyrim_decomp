// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaac590 hkBufferedStreamReader::sub_1409D0600
// CI hash: 0xaac590 ?sub_1409D0600@hkBufferedStreamReader@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "hkBufferedStreamReader_aac590.h"

// Passes a_buf to the stream's virtual function in slot 9, then returns a_buf.
void* hkBufferedStreamReader::sub_1409D0600(void* a_buf)
{
    m_stream->unk09(a_buf);
    return a_buf;
}
