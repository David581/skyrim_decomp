// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x147ac0 (unmapped/support/Func_147ac0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:4482
// SPDX-License-Identifier: CC0-1.0
// 0xeea350 Func_eea350::SetKeyValue
// CI hash: 0xeea350 ?SetKeyValue@Func_eea350@@QEAAXPEAUNodeeea350@@PEBD_K@Z
#include "Func_eea350.h"
#include <cstring>

extern char* AllocStringeea350(std::size_t size);

// Stores key (duplicating it when copyKeys is set) and value into node.
void Func_eea350::SetKeyValue(Nodeeea350* node, const char* key, std::uint64_t value)
{
    if (copyKeys)
    {
        std::size_t len = std::strlen(key) + 1;
        char* copy = AllocStringeea350(len);
        node->key = copy;
        strcpy_s(copy, len, key);
    }
    else
    {
        node->key = key;
    }
    node->value = value;
}
