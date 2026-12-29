// Source exposure: mixed (the pinned image listing and its RTTI; community headers through StdCallableCopyMove1.h).
// Code origin: original reconstruction from the pinned image listing; the outline follows the merged twin 0x5f49c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestManager, RequestManager::RequestPreview, RequestManager::RequestContent, RequestManager::ReportFailure, RequestManager::unk00, RequestManager::pending: GUESS(low) STANDIN; the owner class is not known
// SessionState_5f55d0, GetSessionState_1598ef0, RequestTicket_5f55d0, kNoRequest, BNetService_5f55d0, g_bnetService31e0138, PendingRequests_5f55d0, PreviewItem_5f55d0, OnPreviewReceived_5faca0, OnContentReceived_5fa6f0: GUESS(low) STANDIN
// BSStringT, BSStringT::c_str, _data, _size, _capacity, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, flag11F, id, unk08, name, unk00, Add, AddCounted, RequestPreview, RequestContent, a_kind, a_item, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_count, a_callback, a_text, a_request, a_code, a_result, a_info, a_content: GUESS(low)
// BSPlatform::BNetResult, BSPlatform::BSUserContent, BSPlatform::Vccs::BundlePreviewInfo, BSTArray, BSTArrayHeapAllocator: declared in the included std/StdCallableCopyMove1.h, labelled there
// Adapted bodies: the statement order of the compared body, from its twin 0x5f49c0 (reconstruction/unmapped/support/FreeFunction_5f49c0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../std/StdCallableCopyMove1.h"

// A string that owns its text.
template <class CharT, std::uint32_t N, class Allocator>
class BSStringT
{
public:
    // The text; an empty one when there is none.
    const CharT* c_str() const { return _data ? _data : ""; }

    CharT*        _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
using BSString = BSStringT<char, 0xFFFFFFFFu, DynamicMemoryManagementPol>;
static_assert(sizeof(BSString) == 0x10, "BSString size");

// The state of the online session; only the flag tested here is named.
struct SessionState_5f55d0
{
    std::uint8_t unk000[0x11F];  // 000
    bool         flag11F;        // 11F
};
static_assert(offsetof(SessionState_5f55d0, flag11F) == 0x11F, "SessionState_5f55d0::flag11F offset");

SessionState_5f55d0* GetSessionState_1598ef0();  // callee at 0x1598ef0

// What the service answers a request with; the second half is not read here.
struct RequestTicket_5f55d0
{
    std::uint64_t id;     // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(RequestTicket_5f55d0) == 0x10, "RequestTicket_5f55d0 size");

// The number that stands for no request.
const std::uint64_t kNoRequest = static_cast<std::uint64_t>(-1);

class BNetService_5f55d0
{
public:
    // callee at 0x1256400
    RequestTicket_5f55d0 RequestPreview(const void* a_arg1, const void* a_arg2, std::uint32_t a_arg3, std::function<void(BSPlatform::BNetResult, std::uint64_t, BSPlatform::Vccs::BundlePreviewInfo&&)> a_callback);
    // callee at 0x1255d90
    std::uint64_t RequestContent(const void* a_arg1, const void* a_arg2, const void* a_arg3, std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>&)> a_callback);
};

extern BNetService_5f55d0* g_bnetService31e0138;  // external: 0x31e0138

// The requests that are under way.
class PendingRequests_5f55d0
{
public:
    void Add(std::uint32_t a_kind, const char* a_text, std::uint64_t a_request);                               // callee at 0x5f7140
    void AddCounted(std::uint32_t a_kind, const void* a_arg2, std::uint64_t a_request, std::uint32_t a_count);  // callee at 0x5f7250
};

// The item a preview is asked for.
struct PreviewItem_5f55d0
{
    std::uint8_t unk00[0x18];  // 00
    BSString     name;         // 18
};
static_assert(offsetof(PreviewItem_5f55d0, name) == 0x18, "PreviewItem_5f55d0::name offset");

class RequestManager
{
public:
    std::uint64_t RequestPreview(std::uint32_t a_kind, const PreviewItem_5f55d0* a_item, const void* a_arg3, const void* a_arg4, std::uint32_t a_arg5);     // compared: 0x5f55d0
    std::uint64_t RequestContent(std::uint32_t a_kind, const void* a_arg2, const void* a_arg3, const void* a_arg4, std::uint32_t a_count);  // compared: 0x5f58a0

    void ReportFailure(std::uint32_t a_kind, const char* a_text, std::uint32_t a_code);  // callee at 0x5f6f50

    std::uint64_t          unk00;    // 00
    PendingRequests_5f55d0 pending;  // 08
};
static_assert(offsetof(RequestManager, pending) == 0x08, "RequestManager::pending offset");

void OnPreviewReceived_5faca0(BSPlatform::BNetResult a_result, std::uint64_t a_request, BSPlatform::Vccs::BundlePreviewInfo&& a_info);  // callback at 0x5faca0
void OnContentReceived_5fa6f0(BSPlatform::BNetResult a_result, std::uint64_t a_request, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_content);  // callback at 0x5fa6f0
