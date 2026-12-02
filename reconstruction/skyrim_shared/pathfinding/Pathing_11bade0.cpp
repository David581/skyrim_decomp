// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x11bade0 BSPathing::CanCreatePath
// CI hash: 0x11bade0 ?CanCreatePath@BSPathing@@SA_N_K000@Z
// Adapted bodies: none
#include "Pathing_11bade0.h"

// Owner is BSPathing, not the file's Pathing: CrashLogger names this function
// BSPathing::CanCreatePath, and it never uses an object, so it is static.
// Returns the result of the helper call.
bool BSPathing::CanCreatePath(std::uint64_t a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    return Function11ba150(a_arg0, a_arg1, a_arg2, a_arg3, 0, 0);
}
