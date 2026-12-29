// Source exposure: mixed (type names in the pinned image, CrashLogger PDB names and community headers through the included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the callback, the reply text and the owner are classes of the included merged headers. The constructor of the text follows the merged unmapped/support/InlineText_1390280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Unk1397980, Completion1397980, Refusal1397980, RefusalText1397980, Add, queues, text, a_callback, a_text, Text_1b007d0: GUESS(low) STANDIN; the first two are the types that WebSocketOwner139aa40.h only names
// kDisconnectedError: GUESS(low); the merged FreeFunction_12b6070.cpp has a text for the same code
// WebSocketOwner139aa40, RecordText1391af0, bnet::Callback, bnet::BaseCallback, bnet::UniquePtr, bnet_std::void_t, RecordUpdates: declared and labelled in the included headers
// Adapted bodies: the constructor of RefusalText1397980, from InlineText<char, 0x200> in unmapped/support/InlineText_1390280.cpp (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RecordUpdates.h"
#include "Callback.h"
#include "FreeFunction_1391af0.h"
#include "UniquePtr.h"
#include "WebSocketOwner139aa40.h"

// The text that a refused request reports; it is not reproduced.
extern "C" const char Text_1b007d0[];

// The error that a refused request reports.
constexpr std::uint64_t kDisconnectedError = 0x2000000000013;

// The merged text with room for 511 characters in place, made from a text. The merged constructor at 0x1390280 takes the same steps
// and also logs a warning about a null text; no trace of that test is left here, where the text is a constant.
class RefusalText1397980 : public RecordText1391af0
{
public:
    explicit RefusalText1397980(const char* a_text)
    {
        clear();
        append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }
};
static_assert(sizeof(RefusalText1397980) == 0x220, "RefusalText1397980 size");

// What a refused request reports. guess: that the text is a member of a structure of its own, as the exception data of 0x1397980
// reaches the text in the way it does for a member under construction.
struct Refusal1397980
{
    explicit Refusal1397980(const char* a_text) :
        text(a_text)
    {
    }

    RefusalText1397980 text;  // 000
};
static_assert(sizeof(Refusal1397980) == 0x220, "Refusal1397980 size");

// The queues that hold callbacks until they are run.
struct Unk1397980
{
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0

    void* queues;  // 00
};

// The callback that is told how a request ended.
struct Completion1397980 : bnet::Callback<bnet_std::void_t, Refusal1397980>
{
};
static_assert(offsetof(Completion1397980, params) == 0x78, "Completion1397980::params offset");
static_assert(offsetof(Completion1397980::Params, result) == 0x10, "Completion1397980::Params::result offset");
static_assert(offsetof(Completion1397980::Params, info) == 0x18, "Completion1397980::Params::info offset");
