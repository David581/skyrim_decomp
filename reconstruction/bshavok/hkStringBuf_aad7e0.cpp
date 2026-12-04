// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaad7e0 hkStringBuf::indexOf
// CI hash: 0xaad7e0 ?indexOf@hkStringBuf@@QEAAHPEBDH@Z
// Adapted bodies: none
#include "hkStringBuf_aad7e0.h"

// strstr: CRASHLOGGER_PDB(59818@2026.10.24)
extern "C" char* strstr(char* a_str, const char* a_sub);

// Searches the string from a_start onward for a_needle. Returns the offset of the
// match from the start of the string, or -1 when the needle is not found.
std::int32_t hkStringBuf::indexOf(const char* a_needle, std::int32_t a_start)
{
    char* found = strstr(m_data + a_start, a_needle);
    if (found != nullptr) {
        return static_cast<std::int32_t>(found - m_data);
    }
    return -1;
}
