// Source exposure: binary-analysis
// Code origin: twin of the matched 0x28ee70 (reconstruction/skyrim_shared/forms/TESSoulGem_28ee70.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Adapted bodies: none
// TESSoulGem: GUESS(low) STANDIN; name kept from the matched twin at 0x28ee70; the owner is not established for this address
// Function14ee70: GUESS(low); provisional member name
// 0x14ee70 TESSoulGem::Function14ee70
// CI hash: 0x14ee70 ?Function14ee70@TESSoulGem@@SAPEAXXZ
#include "TESSoulGem_14ee70.h"

// Guess: Retrieve an enabled singleton default after thread-safe static initialization.
void* TESSoulGem::Function14ee70()
{
    static Defaults14ee70 defaults;
    return defaults.enabled ? defaults.value : nullptr;
}
