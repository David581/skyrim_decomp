// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol file names).
// Code origin: original, from the pinned image listing; names also from the PDB files.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc76a00 hkSubStreamWriter::sub_140B9A960
// CI hash: 0xc76a00 ?sub_140B9A960@hkSubStreamWriter@@QEAAXHH@Z
// Adapted bodies: none
#include "hkSubStreamWriter_c76a00.h"

// When a_flag is zero, adds the start offset to a_offset; then forwards the call
// with the offset to the child stream's slot 07 as the last call.
void hkSubStreamWriter::sub_140B9A960(std::int32_t a_offset, std::int32_t a_flag)
{
    if (a_flag == 0) {
        a_offset += m_startOffset;
    }
    return m_childStream->Unk07(a_offset);
}
