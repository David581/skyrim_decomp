// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x44d640 (unmapped/support/Function_44d640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x44ecf0 Function_44ecf0::Function44ecf0
// CI hash: 0x44ecf0 ?Function44ecf0@Function_44ecf0@@QEAAXPEAVTESFile_44ecf0@@@Z
// Adapted bodies: none
#include "Function_44ecf0.h"
#include <intrin.h>

// guess: same compiled code as exemplar 0x44d640 apart from relocated fields; its role here is not established.
void Function_44ecf0::Function44ecf0(TESFile_44ecf0* a_file)
{
    std::uint32_t flagValue;
    BSFixedString_44ecf0 name;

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
