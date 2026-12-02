// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x16e830 BSExtraDataList::Function16e830
// CI hash: 0x16e830 ?Function16e830@BSExtraDataList@@QEAAXE@Z
// Adapted bodies: none
#include "ExtraDataList_16e830.h"

// Owner is BSExtraDataList, not the file's ExtraDataList: the body only forwards this to
// BSExtraDataList::RemoveExtraDataByType, a member of that class.
// Adds 0x16 to the byte argument and passes the 32-bit sum as the type to the removal call.
void BSExtraDataList::Function16e830(std::uint8_t a_type)
{
    return RemoveExtraDataByType(static_cast<std::uint32_t>(a_type) + 0x16);
}
