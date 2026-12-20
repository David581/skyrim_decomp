// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0xd489d0 (leaves/RecordUpdates): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xd489a0 Ownerd489a0::Functiond489a0
// CI hash: 0xd489a0 ?Functiond489a0@Ownerd489a0@@SAIPEBUModeBits@RecordUpdateData@@@Z
#include "Ownerd489a0.h"
#include <string.h>

// Distinguish both bits set from the low bit alone.
unsigned Ownerd489a0::Functiond489a0(const RecordUpdateData::ModeBits* record)
{
    constexpr unsigned char kFirst = 0x01;
    constexpr unsigned char kSecond = 0x02;
    bool first = (record->flags & kFirst) != 0;
    bool second = (record->flags & kSecond) != 0;
    if (second && first) {
        return 2;
    }
    if (!second && first) {
        return 1;
    }
    return 0;
}
