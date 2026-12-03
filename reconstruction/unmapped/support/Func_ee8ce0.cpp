// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x149460 (unmapped/support/Func_149460): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:582
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:589
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:596
// SPDX-License-Identifier: CC0-1.0
// 0xee8ce0 Func_ee8ce0::~Func_ee8ce0
// CI hash: 0xee8ce0 ??1Func_ee8ce0@@UEAA@XZ
#include "Func_ee8ce0.h"

// Frees owned bucket keys when copyKeys is enabled, then destroys base map state.
Func_ee8ce0::~Func_ee8ce0()
{
    if (copyKeys)
    {
        for (std::uint32_t i = 0; i < bucketCount; ++i)
        {
            Nodeee8ce0* node = buckets[i];
            while (node)
            {
                void* key = node->key;
                node = node->next;
                FreeMemee8ce0(key);
            }
        }
    }
}
