// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x159f8a0 futGetLastErrorMessage
// CI hash: 0x159f8a0 ?futGetLastErrorMessage@@YA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: futGetLastErrorMessage, from src/f4staging/f4blk_142920000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_159f8a0.h"

// Writes the message for the last error, with the details behind a separator when there are any.
// Returns true when there was no error.
bool futGetLastErrorMessage(std::string& a_message)
{
    switch (lastError.code) {
    case 0:
        a_message.assign(kNoErrorText, sizeof(kNoErrorText) - 1);
        break;
    case 1:
        a_message.assign(kCorruptFileText, sizeof(kCorruptFileText) - 1);
        break;
    case 2:
        a_message.assign(kWrongTypeText, sizeof(kWrongTypeText) - 1);
        break;
    case 3:
        a_message.assign(kFileNotFoundText, sizeof(kFileNotFoundText) - 1);
        break;
    case 4:
        a_message.assign(kFileNotReadableText, sizeof(kFileNotReadableText) - 1);
        break;
    case 5:
        a_message.assign(kFileNotWritableText, sizeof(kFileNotWritableText) - 1);
        break;
    case 6:
        a_message.assign(kWriteErrorText, sizeof(kWriteErrorText) - 1);
        break;
    case 7:
        a_message.assign(kSeekErrorText, sizeof(kSeekErrorText) - 1);
        break;
    case 8:
        a_message.assign(kGraphicsStartErrorText, sizeof(kGraphicsStartErrorText) - 1);
        break;
    case 9:
        a_message.assign(kIncompatibleModelText, sizeof(kIncompatibleModelText) - 1);
        break;
    case 10:
        a_message.assign(kOutOfMemoryText, sizeof(kOutOfMemoryText) - 1);
        break;
    case 11:
        a_message.assign(kErrorText, sizeof(kErrorText) - 1);
        break;
    case 12:
        a_message.assign(kWrongDimensionText, sizeof(kWrongDimensionText) - 1);
        break;
    default:
        a_message.assign(kUnknownErrorText, sizeof(kUnknownErrorText) - 1);
        break;
    }

    if (lastError.code == 0) {
        return true;
    }

    if (std::strlen(lastError.txt) != 0) {
        AppendText(a_message, kSeparatorText);
        a_message.append(lastError.txt);
    }
    return false;
}
