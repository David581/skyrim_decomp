// Source exposure: mixed (pinned image RTTI; the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged FreeFunction_13d9900 (unmapped/support), with the text constructor of the merged InlineText_13d8820 (unmapped/support) for another room; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function13d9b80, from Function13d9900 (unmapped/support/FreeFunction_13d9900.cpp); the constructor of InlineText<char, 0x50>, from the one of InlineText<char, 0x40> (unmapped/support/InlineText_13d8820.cpp)
// Function13d9b80, Request13d9b80, a_text, a_callback, a_request, Unk_03, Unk_04: GUESS(low) STANDIN
// DeleteRequest_13d7f70, kWarningLevel, Append, a_count: GUESS(low)
// PayloadCallback, Fail_13d83f0: declared and labelled in FreeFunction_13d97f0.h; InlineText in ServiceRequest.h; the log functions in the headers they are included from
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "FreeFunction_13d97f0.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"
#include "ServiceResultCodes.h"

// The level that the message about a null text is logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Text with room for 79 characters and the terminator in place. The merged unit unmapped/buffers/InlineText1271060
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x50>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1271060

// Starts empty, then takes a copy of a_text. A null a_text leaves the text empty and logs a warning.
template <>
inline InlineText<char, 0x50>::InlineText(const char* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.Clear();

    if (!a_text) {
        if (!Function128c360(gLogChannel_20d5024, kWarningLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarningLevel) {
                Obj12586a0::Function12586a0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarningLevel, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarningLevel, Text_1acd380, Text_1acd328);
            }
        }
    } else {
        Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
}
static_assert(sizeof(InlineText<char, 0x50>) == 0x70, "InlineText<char, 0x50> size");

// The request, made from a text. The merged CategoryPathsRequest143d4b0.h has this class with the constructor as compared; it cannot be used here,
// because its request base and its callback are other stand-ins than the ones the submit function takes.
class Request13d9b80 : public ServiceRequest<Response143e400>
{
public:
    Request13d9b80(const InlineText<char, 0x50>& a_text, bnet::UniquePtr<PayloadCallback>&& a_callback);  // 0x143d5c0
    ~Request13d9b80() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request13d9b80) == 0x23040, "Request13d9b80 has size 0x23040");

// Destroys the request and frees it. The merged FreeFunction_13d9900.h declares this function for its own request class.
void DeleteRequest_13d7f70(Request13d9b80* a_request);  // 0x13d7f70

AsyncOperationProxy Function13d9b80(const char* a_text, const PayloadCallback& a_callback);  // compared: 0x13d9b80
