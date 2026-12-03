// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x44d640 Function_44d640::Function44d640
// CI hash: 0x44d640 ?Function44d640@Function_44d640@@QEAAXPEAVTESFile_44d640@@@Z
// Adapted bodies: none
#include "Function_44d640.h"
#include <intrin.h>

// Reads a name subrecord and a flag subrecord into the packed word at offset 8 (guess).
void Function_44d640::Function44d640(TESFile_44d640* a_file)
{
    std::uint32_t flagValue;
    BSFixedString_44d640 name;

    if (a_file->GetCurrentSubRecordType() == 0x4D414E42U) {
        char text[260];
        a_file->ReadData(text, sizeof(text));
        a_file->SeekNextSubrecord();

        name.raw = flags08 & ~3ULL;
        name = text;
        flags08 = (static_cast<std::uint32_t>(flags08) & 3U) | name.raw;
    }

    if (a_file->GetCurrentSubRecordType() == 0x4D414E50U) {
        flagValue = 0;
        a_file->ReadData(&flagValue, sizeof(flagValue));
        if (a_file->bigEndian) {
            // endian-swap big-endian TES4 subrecord value
            flagValue = _byteswap_ulong(flagValue);
        }
        a_file->SeekNextSubrecord();

        std::uint64_t val = flags08;
        if (flagValue) {
            val |= 1ULL;
        } else {
            val &= ~1ULL;
        }
        flags08 = val;
    }
}
