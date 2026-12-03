// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the FO4 layout.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc76ad0 hkSubStreamWriter::tell
// CI hash: 0xc76ad0 ?tell@hkSubStreamWriter@@QEAAIXZ
// Adapted bodies: none
#include "hkSubStreamWriter_c76ad0.h"

// Returns the position of the child stream minus this sub-stream's start offset.
std::uint32_t hkSubStreamWriter::tell()
{
    return m_childStream->GetPosition() - m_startOffset;
}
