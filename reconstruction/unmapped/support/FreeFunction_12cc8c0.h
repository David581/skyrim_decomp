// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations, only in the included headers).
// Code origin: adapted from unmapped/support/FreeFunction_132e340.cpp, which starts another request in the same way; the parameters, the state and the result are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from GetCollection_132e340 (unmapped/support/FreeFunction_132e340.cpp)
// bnet::Mods::ListCategoriesResponse: EXE_RTTI; from the type of the callback
// CategoriesHandler_1ae0db8: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// ListCategories_12cc8c0, CategoriesCallback, CategoriesFunction, Destroy_12ceb90, Function12e37a0, GetLanguage, gRequestName_1ae0d30, kRequestSent, kRequestFailed: GUESS(low)
// CategoriesParams12cc8c0, product, platform: GUESS(low) STANDIN; the block that the merged CategoriesRequest135fbb0.h calls CategoriesParams135fbb0
// a_state, a_handler, a_params, a_callable, a_callback, a_destroy, state, params, proxy, number: GUESS(low)
// Everything else is declared and labelled in the included headers.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12c6070.h"
#include "FreeFunction_12ccf90.h"
#include "Optional.h"

namespace bnet {
namespace Mods {

class ListCategoriesResponse;

}  // namespace Mods
}  // namespace bnet

using CategoriesCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::ListCategoriesResponse>, bnet::HttpResponseInfo>;
using CategoriesFunction = CategoriesCallback::Function;
static_assert(sizeof(CategoriesCallback) == 0x4D0, "CategoriesCallback size");

// Handles the reply. Its call operator is the one that the merged ResultHandler_12ce510.h describes.
struct CategoriesHandler_1ae0db8
{
    void operator()(CategoriesCallback::Params&& a_params) const;

    State_12ccf90* state;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail12ceb90.h declares it for an unnamed class.
void Destroy_12ceb90(CategoriesFunction::ICopyableCallable* a_callable);  // callee at 0x12ceb90

namespace bnet_std {
namespace detail {

// Stands in for the general constructor in Callback.h, as the two in FreeFunction_12c6070.h do.
template <>
template <>
inline FunctionImpl<attrib::Copyable, void(CategoriesCallback::Params&&)>::FunctionImpl(
    const CategoriesHandler_1ae0db8& a_handler, void (*a_destroy)(ICopyableCallable*)) :
    callable(CopyCallable<CopyableCallable<CategoriesHandler_1ae0db8>>(a_handler, &storage, sizeof(storage),
        reinterpret_cast<void (*)(CopyableCallable<CategoriesHandler_1ae0db8>*)>(a_destroy)))
{
}

}  // namespace detail
}  // namespace bnet_std

// Which categories the service is asked for. The merged CategoriesParams135fbb0 has the same members, but its header brings
// another view of the requests.
struct CategoriesParams12cc8c0
{
    const char*                   product = nullptr;  // 00
    bnet::Optional<std::uint64_t> platform;           // 08
};
static_assert(offsetof(CategoriesParams12cc8c0, platform) == 0x08, "CategoriesParams12cc8c0::platform offset");
static_assert(sizeof(CategoriesParams12cc8c0) == 0x18, "CategoriesParams12cc8c0 size");

const char* GetLanguage();  // callee at 0x12b4b20; named as in FreeFunction_132e340.h, although its text is the product here

// Asks the service for the categories. The merged FreeFunction_12e37a0.h declares it beside another view of bnet::Callback, so
// it cannot be included with Callback.h.
bnet::AsyncOperationProxy Function12e37a0(const CategoriesParams12cc8c0& a_params, const CategoriesCallback& a_callback);  // callee at 0x12e37a0

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ae0d30[];

// The two results that the function leaves in the state; the names of the enumerators are not known.
constexpr std::uint32_t kRequestFailed = 2;
constexpr std::uint32_t kRequestSent = 47;

bool ListCategories_12cc8c0(State_12ccf90* a_state);  // compared: 0x12cc8c0
