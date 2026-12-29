// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43d250 Function43d250
// CI hash: 0x43d250 ?Function43d250@@YA_NPEBD_N@Z
// Adapted bodies: Function43d250, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_o2.cpp (CC0-1.0)
#include "FreeFunction_43d250.h"

namespace
{
    constexpr std::size_t kMaxPath = 260;
}

// Returns whether the model that belongs to the file is in the archives: the file's path with its extension
// replaced by the model's. Without a path, or when the extension is not to be used, the answer is yes.
bool Function43d250(const char* a_path, bool a_useExtension)
{
    if (a_path) {
        bool found;
        ResourceKey_43d250 key;
        const char* path = nullptr;
        if (a_useExtension) {
            char base[kMaxPath];
            char model[kMaxPath];
            strcpy_s(base, kMaxPath, a_path);
            char* const extension = strrchr(base, '.');
            if (extension) {
                *extension = 0;
                Function118990(model, kMaxPath, kPathFormat17e1068, base, kEmpty1b58020, kModelExtension17f7028);
                path = model;
            }
            GenerateFromPath_ed4140(key, path);
            found = HasEntry_ecd760(g_archive219dee8, key);
        } else {
            found = true;
        }
        return found;
    }
    return true;
}
