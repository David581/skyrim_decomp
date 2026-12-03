// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc76a20 hkSubStreamWriter::sub_140B9A980
// CI hash: 0xc76a20 ?sub_140B9A980@hkSubStreamWriter@@QEAAPEAXPEAX@Z
// Adapted bodies: none
#include "hkSubStreamWriter_c76a20.h"

// Passes a_buf to the child stream's virtual function in slot 6, then returns a_buf.
void* hkSubStreamWriter::sub_140B9A980(void* a_buf)
{
    m_childStream->unk06(a_buf);
    return a_buf;
}
