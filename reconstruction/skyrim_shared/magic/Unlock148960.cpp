// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations.
// Unlock148960: GUESS(low) STANDIN; original owner is unknown
// GetDuration: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x148960 Unlock148960::GetDuration
// CI hash: 0x148960 ?GetDuration@Unlock148960@@QEAAIXZ
#include "Unlock148960.h"

// Differs from the PDB prototype: returns a 32-bit value, as the listing reads one.
std::uint32_t Unlock148960::GetDuration()
{
    if (baseEffect->HasFlagBit(9)) return 0;
    return duration;
}
