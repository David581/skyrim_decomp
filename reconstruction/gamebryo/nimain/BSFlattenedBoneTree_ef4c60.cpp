// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xef4c60 BSFlattenedBoneTree::Functionef4c60
// CI hash: 0xef4c60 ?Functionef4c60@BSFlattenedBoneTree@@QEAAPEAXPEBX_N@Z
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef4c60.h"

// Looks up a bone index and, if non-negative, forwards it with the flag to sub_140C69BD0; otherwise returns null.
void* BSFlattenedBoneTree::Functionef4c60(const void* a_key, bool a_flag)
{
    const std::int32_t index = LookupBoneIndex(a_key);
    if (index >= 0) {
        return sub_140C69BD0(index, a_flag);
    }
    return nullptr;
}
