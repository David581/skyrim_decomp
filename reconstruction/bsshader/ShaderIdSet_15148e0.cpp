// Source exposure: mixed (type descriptors; community declarations; sibling sources and symbol names through the merged units named below and included; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the table is adapted from the merged bscore/BSTHashMap_3d90a0.h, whose own source is a sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15148e0 ShaderIdSet_15148e0::WriteTo
// CI hash: 0x15148e0 ?WriteTo@ShaderIdSet_15148e0@@QEBAXPEBD@Z
// Adapted bodies: ShaderIdTable_15148e0::const_iterator, begin, end and FirstUsedEntry, from the merged unit bscore/BSTHashMap_3d90a0.h, which names momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cc0000_3_f4.cpp:654 resembles const_iterator::operator++ (found by the origin check after drafting; not opened; CC0-1.0)
#include "ShaderIdSet_15148e0.h"

// Replaces the named file in the shader folder with one that lists the ids of the set, one to a line.
void ShaderIdSet_15148e0::WriteTo(const char* a_fileName) const
{
    char folder[0x80] = { 0 };
    strcat_s(folder, g_dataFolder17ff758);
    strcat_s(folder, g_shaderFolder1b3df60);
    static LooseFileLocation_15148e0 location(folder);

    location.DoDelete(a_fileName);
    MakeDirectory_15148e0(g_dataFolder17ff758);
    MakeDirectory_15148e0(folder);

    BSOStream stream(a_fileName, &location);
    for (ShaderIdTable_15148e0::const_iterator it = table.begin(), last = table.end(); it != last; ++it) {
        char line[0x104];
        FormatText_15148e0(line, sizeof(line), g_idLine1b3df58, *it);
        WriteText_15148e0(stream, line);
    }
}
