// Source exposure: mixed (the repository's shared NiExtraData header, sibling names, CrashLogger PDB names, executable RTTI; the pinned image listing).
// Code origin: adapted from the sibling decompilations; adapted bodies: NiBinaryExtraData::IsEqual.
// Adapted bodies: NiBinaryExtraData::IsEqual
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nibinaryextradata.cpp:188
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nibinaryextradata.cpp:394
// 0xf0fb30 NiBinaryExtraData::IsEqual
#include "NiBinaryExtraData_f0fb30.h"

bool NiBinaryExtraData::IsEqual(NiObject* pObject)
{
    const NiBinaryExtraData* pkOther = static_cast<NiBinaryExtraData*>(pObject);
    if (!pkOther)
        return false;
    if (m_uiSize != pkOther->m_uiSize)
        return false;
    if (memcmp(m_pByteBuffer, pkOther->m_pByteBuffer, m_uiSize) != 0)
        return false;
    return true;
}
