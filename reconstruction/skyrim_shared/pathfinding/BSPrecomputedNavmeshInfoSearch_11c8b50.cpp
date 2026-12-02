// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11c8b50 BSPrecomputedNavmeshInfoSearch::Function11c8b50
// CI hash: 0x11c8b50 ?Function11c8b50@BSPrecomputedNavmeshInfoSearch@@QEAA_NPEBUNavmeshInfoKey@@@Z
// Adapted bodies: none
#include "BSPrecomputedNavmeshInfoSearch_11c8b50.h"

// Returns true when the key's entry is the stored entry at 0x220, or when its flag byte
// at 0x42 has bit 0x40 set. Owner kept as the file's class: no evidence of another owner.
bool BSPrecomputedNavmeshInfoSearch::Function11c8b50(const NavmeshInfoKey* a_key)
{
    NavmeshInfo* info = a_key->info08;
    if (info == stored220) {
        return true;
    }
    if (info->flags42 & 0x40) {
        return true;
    }
    return false;
}
