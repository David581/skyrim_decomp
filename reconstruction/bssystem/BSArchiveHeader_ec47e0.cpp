// Source exposure: mixed (the pinned image listing; community declarations; one helper adapted from the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header and the byte swap helper the Fallout 4 decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xec47e0 BSArchiveHeader_ec47e0::SwapEndian
// CI hash: 0xec47e0 ?SwapEndian@BSArchiveHeader_ec47e0@@QEAAXXZ
// Adapted bodies: SwapBytes_ec47e0 from BSByteSwap in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_a_o2.cpp:137 (CC0-1.0)
#include "BSArchiveHeader_ec47e0.h"

// Reverses the bytes of each field in place.
void BSArchiveHeader_ec47e0::SwapEndian()
{
    SwapBytes_ec47e0(tag);
    SwapBytes_ec47e0(version);
    SwapBytes_ec47e0(headerSize);
    SwapBytes_ec47e0(flags);
    SwapBytes_ec47e0(directories);
    SwapBytes_ec47e0(files);
    SwapBytes_ec47e0(directoryNamesLength);
    SwapBytes_ec47e0(fileNamesLength);
    SwapBytes_ec47e0(archiveType);
}
