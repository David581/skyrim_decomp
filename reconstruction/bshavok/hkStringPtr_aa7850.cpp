// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hint).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa7850 hkStringPtr::getLength
// CI hash: 0xaa7850 ?getLength@hkStringPtr@@QEBA_JXZ
// Adapted bodies: none
#include "hkStringPtr_aa7850.h"

// Returns the length of the string this pointer refers to; the low bit of the stored word is a flag and is masked off.
// Returns a value, not void as the CrashLogger prototype says, because the listing leaves the result in the return register.
std::int64_t hkStringPtr::getLength() const
{
    const char* str = reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(m_stringAndFlag) & ~std::uintptr_t{ 1 });
    if (str != nullptr) {
        return GetStringLength(str);
    }
    return 0;
}
