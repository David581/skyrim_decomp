// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the buffer reads are written anew.
// SPDX-License-Identifier: CC0-1.0
// 0x614440 LoadVariableSizedValueFromBuffer
// CI hash: 0x614440 ?LoadVariableSizedValueFromBuffer@@YAIPEBDAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:12
// Adapted bodies: LoadVariableSizedValueFromBuffer, from src/f4staging/f4blk_140cd0000_a_o2.cpp (0x140cda040) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the reads are written anew.
// bytesRead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// sizeTag, oneByte, twoBytes, fourBytes: GUESS(low)
#include "FreeFunction_614440.h"

// The two low bits of the first byte say how many bytes the number takes.
std::uint32_t LoadVariableSizedValueFromBuffer(const char* apBuffer, std::uint32_t& ariVariableValue)
{
    std::uint32_t bytesRead = 0;
    std::uint8_t  sizeTag;
    LoadData(apBuffer, &sizeTag, sizeof(sizeTag));
    switch (sizeTag & kSizeTagMask) {
    case kOneByteTag: {
        std::uint8_t oneByte;
        LoadData(apBuffer, &oneByte, sizeof(oneByte));
        bytesRead = sizeof(oneByte);
        ariVariableValue = oneByte >> kValueShift;
        break;
    }
    case kTwoByteTag: {
        std::uint16_t twoBytes;
        LoadData(apBuffer, &twoBytes, sizeof(twoBytes));
        bytesRead = sizeof(twoBytes);
        ariVariableValue = twoBytes >> kValueShift;
        break;
    }
    case kFourByteTag: {
        std::uint32_t fourBytes;
        LoadData(apBuffer, &fourBytes, sizeof(fourBytes));
        bytesRead = sizeof(fourBytes);
        ariVariableValue = fourBytes >> kValueShift;
        break;
    }
    }
    return bytesRead;
}
