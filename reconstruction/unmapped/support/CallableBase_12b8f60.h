// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations and sibling lines through FreeFunction_12b8440.h).
// Code origin: Finish follows the merged unmapped/support/Obj12b88c0.cpp (this project, CC0-1.0); the rest is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Finish, from Obj12b88c0::Function12b88c0 in unmapped/support/Obj12b88c0.cpp (this project, CC0-1.0)
// Content_135e680: GUESS(low) STANDIN; the merged ResponseHandler135e9c0.h declares it without members
// ContentIds_12b8f60, ContentRequest_12b8f60, ListContentHandler_12b8f60: GUESS(low) STANDIN; the handler is a lambda in the image, which has only a number for a name
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the import at 0x15a6ede so
// kRetryDelay_12b8f60, kNoRequest_12b8f60, Text_1add158: GUESS(low)
// id, unk0048, unk00, requestId, code, unk14, ids, unk30, callback, retryTime: GUESS(low)
// AddId_12b8440, a_id, RetryLater, now, Finish, a_params, page, count, entry, last, request: GUESS(low)
// bnet::ListContentParams, bnet::ListContentFunction, bnet::Mods::ListContentResponse, PageItems, Function12b4840, InlineText1334f00, BSTArray, BSTArrayHeapAllocator, Element_12b8440: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "CallableBase_133a700.h"
#include "Callback.h"
#include "FreeFunction_12b4840.h"
#include "FreeFunction_12b8440.h"
#include "InlineText1334f00.h"
#include "ResponseHandler135e9c0.h"

// One of the contents on a page, which the merged ResponseHandler135e9c0.h only names. A partial view: it begins with a text,
// presumably the identifier of the content.
struct Content_135e680
{
    InlineText1334f00<0x28> id;               // 0000
    std::uint8_t            unk0048[0x5720];  // 0048
};
static_assert(sizeof(Content_135e680) == 0x5768, "the distance between two contents");

using ContentIds_12b8f60 = BSTArray<Element_12b8440, BSTArrayHeapAllocator>;

extern "C" long long _Xtime_get_ticks();  // callee at 0x15a6ede

// The identifier that is passed on when there is no other. The merged Obj12b88c0.h declares it as g_unk12b88c0_0, of a class without
// members; the function that takes it reads a text.
extern const char Text_1add158[];  // data at 0x1add158

constexpr std::int64_t kNoRequest_12b8f60 = -1;
constexpr long long    kRetryDelay_12b8f60 = 100000000;  // in the clock's ticks

// Collects the identifiers of the contents that a request lists. The merged Obj12b7e80, Obj12b88c0 and Obj_12b7e40 are partial
// views of the same object; none of them has the callback's array and the time to retry together.
class ContentRequest_12b8f60
{
public:
    // Adds an identifier that is not in the list yet. The merged FreeFunction_12b8440.h declares it as Function12b8440, with an
    // argument of an unknown type; the callee reads it as a text.
    void AddId_12b8440(const char* a_id);  // callee at 0x12b8440

    // Gives up the request and waits before the next one, unless the time to retry is still ahead.
    void RetryLater()
    {
        const long long now = _Xtime_get_ticks();
        if (retryTime < now) {
            retryTime = now + kRetryDelay_12b8f60;
            requestId = kNoRequest_12b8f60;
        }
    }

    // Passes the identifiers to the callback, if there is one, and ends the request.
    void Finish()
    {
        if (ids.QSize() == 0) {
            AddId_12b8440(Text_1add158);
        }
        if (callback) {
            callback(ids);
        }
        requestId = kNoRequest_12b8f60;
    }

    std::uint64_t                                  unk00;      // 00
    std::int64_t                                   requestId;  // 08
    std::uint32_t                                  code;       // 10
    std::uint32_t                                  unk14;      // 14
    ContentIds_12b8f60                             ids;        // 18
    std::uint64_t                                  unk30[3];   // 30
    std::function<void(const ContentIds_12b8f60&)> callback;   // 48
    long long                                      retryTime;  // 88
};
static_assert(offsetof(ContentRequest_12b8f60, ids) == 0x18, "ContentRequest_12b8f60::ids offset");
static_assert(offsetof(ContentRequest_12b8f60, callback) == 0x48, "ContentRequest_12b8f60::callback offset");
static_assert(offsetof(ContentRequest_12b8f60, retryTime) == 0x88, "ContentRequest_12b8f60::retryTime offset");

// The callback that the request leaves for its reply.
struct ListContentHandler_12b8f60
{
    // Keeps the outcome and the identifiers of the listed contents, and finishes the request.
    void operator()(bnet::ListContentParams a_params) const
    {
        request->code = Function12b4840(reinterpret_cast<const void*>(a_params.result));
        if (a_params.result == 0) {
            if (const bnet::Mods::ListContentResponse* const page = a_params.response.Get()) {
                const std::size_t count = static_cast<std::size_t>(page->items.end - page->items.begin);
                // NOTE: original tests for an empty list first, although the loop would not run for one.
                if (count != 0) {
                    // The contents are walked as a range of a pointer and a count.
                    for (const Content_135e680 *entry = page->items.begin, *last = entry + count; entry != last; ++entry) {
                        request->AddId_12b8440(entry->id.Get());
                    }
                }
            }
        } else {
            request->RetryLater();
        }
        request->Finish();
    }

    ContentRequest_12b8f60* request;  // 00
};
