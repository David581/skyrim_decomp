// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; layout from the merged declaration, constants from the pinned image listing.
// Adapted bodies: NiAGDDataStream_f1ca50::FillInByteSizeArray, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_9_o2.cpp:502
// SPDX-License-Identifier: CC0-1.0
// 0xf1ca50 NiAGDDataStream_f1ca50::FillInByteSizeArray
// CI hash: 0xf1ca50 ?FillInByteSizeArray@NiAGDDataStream_f1ca50@@QEBAXPEAIAEAI@Z
#include "NiAGDDataStream_f1ca50.h"

// Appends the byte size of each component of this stream's data type.
void NiAGDDataStream_f1ca50::FillInByteSizeArray(std::uint32_t* a_sizes, std::uint32_t& a_index) const
{
    const std::uint8_t dataType = unknown01;
    switch (dataType) {
    // 1 to 4: one to four components of 4 bytes.
    case 4:
        a_sizes[a_index++] = 4;
        // fall through
    case 3:
        a_sizes[a_index++] = 4;
        // fall through
    case 2:
        a_sizes[a_index++] = 4;
        // fall through
    case 1:
        a_sizes[a_index++] = 4;
        break;
    // 5 to 8: one to four components of 4 bytes.
    case 8:
        a_sizes[a_index++] = 4;
        // fall through
    case 7:
        a_sizes[a_index++] = 4;
        // fall through
    case 6:
        a_sizes[a_index++] = 4;
        // fall through
    case 5:
        a_sizes[a_index++] = 4;
        break;
    // 9 to 12: one to four components of 4 bytes.
    case 12:
        a_sizes[a_index++] = 4;
        // fall through
    case 11:
        a_sizes[a_index++] = 4;
        // fall through
    case 10:
        a_sizes[a_index++] = 4;
        // fall through
    case 9:
        a_sizes[a_index++] = 4;
        break;
    // 13 to 16: one to four components of 2 bytes.
    case 16:
        a_sizes[a_index++] = 2;
        // fall through
    case 15:
        a_sizes[a_index++] = 2;
        // fall through
    case 14:
        a_sizes[a_index++] = 2;
        // fall through
    case 13:
        a_sizes[a_index++] = 2;
        break;
    // 17 to 20: one to four components of 2 bytes.
    case 20:
        a_sizes[a_index++] = 2;
        // fall through
    case 19:
        a_sizes[a_index++] = 2;
        // fall through
    case 18:
        a_sizes[a_index++] = 2;
        // fall through
    case 17:
        a_sizes[a_index++] = 2;
        break;
    // 21 to 24: one to four components of 1 byte.
    case 24:
        a_sizes[a_index++] = 1;
        // fall through
    case 23:
        a_sizes[a_index++] = 1;
        // fall through
    case 22:
        a_sizes[a_index++] = 1;
        // fall through
    case 21:
        a_sizes[a_index++] = 1;
        break;
    // 25 to 28: one to four components of 1 byte.
    case 28:
        a_sizes[a_index++] = 1;
        // fall through
    case 27:
        a_sizes[a_index++] = 1;
        // fall through
    case 26:
        a_sizes[a_index++] = 1;
        // fall through
    case 25:
        a_sizes[a_index++] = 1;
        break;
    // 29 to 32: one to four components of 1 byte.
    case 32:
        a_sizes[a_index++] = 1;
        // fall through
    case 31:
        a_sizes[a_index++] = 1;
        // fall through
    case 30:
        a_sizes[a_index++] = 1;
        // fall through
    case 29:
        a_sizes[a_index++] = 1;
        break;
    default:
        break;
    }
}
