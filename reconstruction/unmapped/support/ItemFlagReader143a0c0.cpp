// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldReader_1447b10.h).
// Code origin: original reconstruction from the pinned image listing; the report of an error follows the merged unit unmapped/support/JsonFieldReader_1447b10.
// SPDX-License-Identifier: CC0-1.0
// 0x143a0c0 ItemFlagReader143a0c0::ReadItemState
// Adapted bodies: the logging macro, from JSON_LOG_ERROR of reconstruction/unmapped/support/JsonFieldReader_1447b10.cpp (this repository, CC0-1.0).
// kItemLogLevel, isNotYetValid, isExpired: GUESS(low); the other names as labelled in the header
#include "ItemFlagReader143a0c0.h"

// The level that ITEM_LOG_ERROR logs at.
constexpr int kItemLogLevel = 1;

// guess: a logging macro, as in the merged unit.
// Logs one error line through the console and the log sink, unless the channel filters it out.
#define ITEM_LOG_ERROR(...)                                                                             \
    do {                                                                                                \
        if (!LogFilter_128c360(gLogChannel_20d5040, kItemLogLevel)) {                                   \
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kItemLogLevel) { \
                Obj12d7c70::Function12d7c70(kItemLogLevel, __VA_ARGS__);                                \
            }                                                                                           \
            if (LogSinkEn_128c1a0(kItemLogLevel, gLogChannel_20d5040)) {                                \
                Obj12d7cb0::Function12d7cb0(kItemLogLevel, __VA_ARGS__);                                \
            }                                                                                           \
        }                                                                                               \
    } while (0)

// Reads both flags, each of them optional, and returns the state that they stand for. When both are set, it leaves an error and
// returns no state.
OptionalItemState143a0c0 ItemFlagReader143a0c0::ReadItemState(const char* a_notYetValidName, const char* a_expiredName)
{
    bool isNotYetValid;
    if (!reader.Read(a_notYetValidName, &isNotYetValid, true, false)) {
        isNotYetValid = false;
    }
    bool isExpired;
    if (!reader.Read(a_expiredName, &isExpired, true, false)) {
        isExpired = false;
    }
    if (isNotYetValid) {
        if (isExpired) {
            *error = kResponseFieldInvalid;
            message->Format(Text_1b17070, a_notYetValidName, a_expiredName);
            ITEM_LOG_ERROR(Text_1b01740, message->data);
            return OptionalItemState143a0c0();
        }
        return kNotYetValid;
    }
    if (isExpired) {
        return kExpired;
    }
    return kValid;
}
