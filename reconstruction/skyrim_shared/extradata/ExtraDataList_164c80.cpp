// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x164c80 ExtraDataList::GetReferenceHandle
// CI hash: 0x164c80 ?GetReferenceHandle@ExtraDataList@@QEBAPEAIPEAI@Z
// Adapted bodies: none
#include "ExtraDataList_164c80.h"

// Writes the reference handle from extra data type 0x1C into a_outHandle, or the invalid handle global if absent, and returns a_outHandle.
std::uint32_t* ExtraDataList::GetReferenceHandle(std::uint32_t* a_outHandle) const {
    const ExtraReferenceHandle* extra = GetExtraData(0x1C);
    if (extra) {
        *a_outHandle = extra->handle;
        return a_outHandle;
    }
    *a_outHandle = g_invalidRefHandle;
    return a_outHandle;
}
