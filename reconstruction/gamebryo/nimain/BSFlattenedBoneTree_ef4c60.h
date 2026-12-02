// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSFlattenedBoneTree, sub_140C69BD0: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionef4c60, LookupBoneIndex: GUESS(low)
#pragma once

#include <cstdint>

class BSFlattenedBoneTree
{
public:
    std::int32_t LookupBoneIndex(const void* a_key);
    void* sub_140C69BD0(std::int32_t a_index, bool a_flag);
    void* Functionef4c60(const void* a_key, bool a_flag);
};
