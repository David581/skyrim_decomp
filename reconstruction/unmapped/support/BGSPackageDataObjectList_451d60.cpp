// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x451d60 BGSPackageDataObjectList::Unk_04
// Adapted bodies: none
#include "BGSPackageDataObjectList_451d60.h"

// Copies either the global fallback value or sub-object field into out and returns out.
std::uint32_t* BGSPackageDataObjectList::Unk_04(std::uint32_t* out) const
{
    const std::uint32_t* src = (unk30 == 0) ? &g_unk14219e55c : &unk20->unk10;
    *out = *src;
    return out;
}
