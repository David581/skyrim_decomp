// Source exposure: binary-analysis
// Code origin: Original reconstruction from pinned-image observations.
// Unlock148900: GUESS(low) STANDIN; original owner is unknown
// GetArea: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x148900 Unlock148900::GetArea
// CI hash: 0x148900 ?GetArea@Unlock148900@@QEAAIXZ
#include "Unlock148900.h"

std::uint32_t Unlock148900::GetArea()
{
    if (baseEffect->HasFlagBit(11)) return 0;
    return area;
}
