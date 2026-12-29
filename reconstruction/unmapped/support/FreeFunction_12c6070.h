// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from unmapped/support/FreeFunction_132e340.cpp and FreeFunction_12c4e50.cpp: the request is the one of the first unit, the wait and the result are those of the second.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the two compared bodies, from GetCollection_132e340 (unmapped/support/FreeFunction_132e340.cpp) and CreateContentAndWait12c4e50 (unmapped/support/FreeFunction_12c4e50.cpp); MakeCallable and DeleteCallable, from unmapped/support/FreeFunction_12a06c0.h; CopyCallable, from CopyTo in unmapped/support/CopyableCallable_1283f60.h; BSAsyncRequest_1ad47d8, from BSAsyncRequest in unmapped/support/BSAsyncRequest.h and BSAsyncRequest_12b1fc0.h
// bnet::Mods::UpdateContentStatusToUploadsComplete, bnet::Mods::SubmitMarketplaceContent: CRASHLOGGER_PDB(59818@2026.10.24); written as functions of the namespace that the included headers use, while the merged ContentService_12547b0.h has a class there
// UploadsCompleteHandler_1ae04d0, SubmitHandler_1ae0520: EXE_RTTI STANDIN; lambdas in the image, which have only a number for a name
// Destroy_12cbaf0, Destroy_12cbba0, Function12e8e80, SubmitContent_12e7410, gRequestName_1adfe70, gRequestName_1adfea8, kNotFinished: GUESS(low)
// SubmitContentParams, contentId: GUESS(low) STANDIN; the block that the merged NamedCall12de700.h calls Argument136bbb0
// MakeCallable, CopyCallable, DeleteCallable, Wrapper, Callable, FunctionImpl::FunctionImpl: GUESS(low)
// BSPlatform::BSAsyncRequest_1ad47d8: EXE_RTTI STANDIN; the class at the table 0x1ad47d8, with the address added to its name
// callback, a_proxy, a_size, a_handler, a_destroy, a_storage, a_callable, copy, memory: GUESS(low)
// a_agent, a_id, a_contentId, a_params, a_callable, a_service, a_callback, result, proxy, number, id: GUESS(low)
// Everything else is declared and labelled in the included headers.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "../wrappers/SboPayloadBinders1.h"
#include "FreeFunction_12c4e50.h"
#include "FreeFunction_14261c0.h"

// Each handles the reply of one request below and stores the outcome in the result that the function returns.
struct UploadsCompleteHandler_1ae04d0
{
    void operator()(bnet::VoidCallback::Params&& a_params) const;

    BSPlatform::BNetResult* result;  // 00
};

struct SubmitHandler_1ae0520
{
    void operator()(bnet::VoidCallback::Params&& a_params) const;

    BSPlatform::BNetResult* result;  // 00
};

// Each destroys a handler's wrapper where it was built. The merged VirtualTail headers of these addresses declare them for unnamed classes.
void Destroy_12cbaf0(bnet::VoidCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbaf0
void Destroy_12cbba0(bnet::VoidCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12cbba0

// Destroys a callable that was built on the heap and gives its memory back.
template <class Wrapper>
inline void DeleteCallable(Wrapper* a_callable)
{
    if (a_callable) {
        a_callable->~Wrapper();
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_callable);
        }
    }
}

// Moves a callable into a new wrapper. The wrapper is built in the storage if it fits there, and a_destroy ends it. If not,
// that is logged and it is built on the heap.
template <class Wrapper, class Callable>
inline bnet::UniquePtr<Wrapper> MakeCallable(Callable&& a_callable, void* a_storage, std::size_t a_size, void (*a_destroy)(Wrapper*))
{
    if (a_size >= sizeof(Wrapper)) {
        return bnet::UniquePtr<Wrapper>(::new (a_storage) Wrapper(a_callable), a_destroy);
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Wrapper));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Wrapper));
        }
    }
    void* memory = gGlobalAllocFn(sizeof(Wrapper));
    return bnet::UniquePtr<Wrapper>(::new (memory) Wrapper(a_callable), &DeleteCallable<Wrapper>);
}

// Copies the callable and wraps the copy.
template <class Wrapper, class Callable>
inline bnet::UniquePtr<Wrapper> CopyCallable(const Callable& a_callable, void* a_storage, std::size_t a_size, void (*a_destroy)(Wrapper*))
{
    Callable copy(a_callable);
    return MakeCallable<Wrapper>(std::move(copy), a_storage, a_size, a_destroy);
}

namespace bnet_std {
namespace detail {

// The two constructors below stand in for the general one in Callback.h, which builds the wrapper itself. guess: the original
// copies the callable and has MakeCallable wrap the copy, as CopyTo does in the merged CopyableCallable_1283f60.h.
template <>
template <>
inline FunctionImpl<attrib::Copyable, void(bnet::VoidParams&&)>::FunctionImpl(
    const UploadsCompleteHandler_1ae04d0& a_handler, void (*a_destroy)(ICopyableCallable*)) :
    // The function is made for the interface and used for the wrapper, which is what UniquePtr does when it hands an owner on.
    callable(CopyCallable<CopyableCallable<UploadsCompleteHandler_1ae04d0>>(a_handler, &storage, sizeof(storage),
        reinterpret_cast<void (*)(CopyableCallable<UploadsCompleteHandler_1ae04d0>*)>(a_destroy)))
{
}

template <>
template <>
inline FunctionImpl<attrib::Copyable, void(bnet::VoidParams&&)>::FunctionImpl(
    const SubmitHandler_1ae0520& a_handler, void (*a_destroy)(ICopyableCallable*)) :
    callable(CopyCallable<CopyableCallable<SubmitHandler_1ae0520>>(a_handler, &storage, sizeof(storage),
        reinterpret_cast<void (*)(CopyableCallable<SubmitHandler_1ae0520>*)>(a_destroy)))
{
}

}  // namespace detail
}  // namespace bnet_std

namespace BSPlatform {

// A request without a callback of its own: its function starts empty. Declared again because the merged BSAsyncRequest in
// BSAsyncRequest.h brings an operator delete of its own, while the image frees a failed construction with the global one.
class BSAsyncRequest_1ad47d8 : public BSAsyncRequestBase
{
public:
    // Requests live in the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Follows a_proxy and takes over the callback, which may be empty.
    BSAsyncRequest_1ad47d8(const bnet::AsyncOperationProxy& a_proxy, ResultCallback&& a_callback) :
        BSAsyncRequestBase(a_proxy),
        callback(std::move(a_callback))
    {
    }
    ~BSAsyncRequest_1ad47d8() override;

    ResultCallback callback;  // 48
};
static_assert(offsetof(BSAsyncRequest_1ad47d8, callback) == 0x48, "BSAsyncRequest_1ad47d8::callback offset");
static_assert(sizeof(BSAsyncRequest_1ad47d8) == 0x88, "BSAsyncRequest_1ad47d8 size");

}  // namespace BSPlatform

// Names the content to submit.
struct SubmitContentParams
{
    // Keeps the pointer only.
    explicit SubmitContentParams(const char* a_contentId) : contentId(a_contentId) {}

    const char* contentId;  // 00
};

// Asks for the content to be marked as uploaded. Declared as in the merged FreeFunction_12de4c0.h, whose headers have another view
// of bnet::Callback, so it cannot be included with Callback.h.
bnet::AsyncOperationProxy Function12e8e80(Service_12e8b90* a_service, const char* a_contentId, const bnet::VoidCallback& a_callback);  // callee at 0x12e8e80

// The merged NamedCall12de700.h declares this function with other views of its types: the session as a number, the callback as a
// maker of responses and the proxy as a plain result, which does not let go of the request.
bnet::AsyncOperationProxy SubmitContent_12e7410(Service_12e8b90* a_service, const SubmitContentParams& a_params, const bnet::VoidCallback& a_callback);  // callee at 0x12e7410

// The names of the requests; the texts are not reproduced.
extern const char gRequestName_1adfe70[];
extern const char gRequestName_1adfea8[];

// The result while a request is under way; the name of the enumerator is not known.
constexpr BSPlatform::BNetResult kNotFinished = static_cast<BSPlatform::BNetResult>(1);

namespace bnet {
namespace Mods {

BSPlatform::BNetResult UpdateContentStatusToUploadsComplete(RequestAgent* a_agent, BSPlatform::BSContentId a_id);  // compared: 0x12c6070
BSPlatform::BNetResult SubmitMarketplaceContent(RequestAgent* a_agent, BSPlatform::BSContentId a_id);  // compared: 0x12c6280

}  // namespace Mods
}  // namespace bnet
