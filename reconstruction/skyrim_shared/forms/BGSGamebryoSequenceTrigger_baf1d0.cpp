// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xbaf1d0 BGSGamebryoSequenceTrigger::BGSGamebryoSequenceTrigger
// CI hash: 0xbaf1d0 ??0BGSGamebryoSequenceTrigger@@QEAA@MI@Z
// Adapted bodies: none
#include "BGSGamebryoSequenceTrigger_baf1d0.h"

// Constructs the object from a float and a 32-bit value, and clears the pointer-sized field at offset 0x10.
BGSGamebryoSequenceTrigger::BGSGamebryoSequenceTrigger(float a_time, std::uint32_t a_unk08) :
    m_fTime(a_time),
    unk08(a_unk08),
    unk10(nullptr)
{
}
