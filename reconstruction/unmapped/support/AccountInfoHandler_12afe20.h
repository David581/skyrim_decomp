// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: adapted from the merged unmapped/support/AnswerHandler_12afd10.h, which handles another reply; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AccountInfoHandler_12afe20: GUESS(low) STANDIN; a lambda in the image, which has only a number for a name
// bnet::Account::ExternalAccountInfoResult: EXE_RTTI STANDIN; a partial view
// unk000, text140, country: GUESS(low); the last two are what the callback receives, country goes through the function that names countries
// AccountInfoReply_12afe20, AccountInfoParams_12afe20, AccountInfoRequest_12afe20, AccountInfoCallable_12afe20, AccountInfoHandler_12afe20::owner: GUESS(low) STANDIN
// g_logTag1ad8c40, kSuccess, Forward_1257f80: GUESS(low)
// a_params, a_reply, requestId, result, received, found, request, error, accountText, countryText, countryCode: GUESS(low)
// g_emptyText1b58020, a_client, a_requestId: GUESS(low)
// ExternalAccountCallback, Handler_1ad8900, TextsCallback_12a4600, AccountAgent, Obj1252f90, BSPlatform::BSAsyncRequest, BSPlatform::BSAsyncRequestBase, BSPlatform::BNetResult, InlineText, Optional1277fb0, Function12b2b60, Function12b4840, FreeFunction_1317430, Log_12b1ed0: declared and labelled in the included headers
// Adapted bodies: the call operator, after AnswerHandler_12afd10; CallableBase::Invoke, the template of Callback.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_12a4600.h"
#include "FreeFunction_12b2b60.h"
#include "FreeFunction_12b2e30.h"
#include "FreeFunction_12b4840.h"
#include "FreeFunction_1317430.h"
#include "Optional1277fb0.h"
#include "ServiceRequest.h"

namespace bnet {
namespace Account {

// What the service knows about the player's account at another service. The merged headers only name the class.
class ExternalAccountInfoResult
{
public:
    std::uint8_t                  unk000[0x140];  // 000
    InlineText<char, 0x100>       text140;        // 140
    Optional1277fb0<std::int32_t> country;        // 260
};
static_assert(offsetof(ExternalAccountInfoResult, text140) == 0x140, "ExternalAccountInfoResult::text140 offset");
static_assert(offsetof(ExternalAccountInfoResult, country) == 0x260, "ExternalAccountInfoResult::country offset");

}  // namespace Account
}  // namespace bnet

using AccountInfoParams_12afe20 = ExternalAccountCallback::Params;
using AccountInfoRequest_12afe20 = BSPlatform::BSAsyncRequest<TextsCallback_12a4600>;

// The handler's own copy of the parameters.
struct AccountInfoReply_12afe20 : AccountInfoParams_12afe20
{
    // Takes the parameters over. The merged Obj12ab9f0.h has it for an unnamed class.
    // noexcept: the merged body at 0x12ab9f0 only moves plain values and texts, and 0x12811d0, which moves the texts, is marked as a function that cannot throw.
    AccountInfoReply_12afe20(AccountInfoParams_12afe20&& a_params) noexcept;  // callee at 0x12ab9f0
};
static_assert(sizeof(AccountInfoReply_12afe20) == 0x450, "AccountInfoReply_12afe20 size");

void Forward_1257f80(Obj1252f90* a_client, std::uint64_t a_requestId);  // callee at 0x1257f80, which passes the number on to 0x12b2ef0

extern const char g_logTag1ad8c40[];     // data at 0x1ad8c40
extern const char g_emptyText1b58020[];  // data at 0x1b58020

// The result of a request that worked.
constexpr BSPlatform::BNetResult kSuccess = static_cast<BSPlatform::BNetResult>(0);

// Receives the reply to a request for the account on the platform. The merged Handler_1ad8900 of FreeFunction_12a4600.h is this
// lambda too, but it takes the parameters by reference, and the image makes a copy of them for the call.
struct AccountInfoHandler_12afe20
{
    // Hands a text and the name of the country to the request that asked for them, and ends that request.
    void operator()(AccountInfoReply_12afe20 a_reply) const
    {
        const std::uint64_t                             requestId = a_reply.requestId;
        const std::uint64_t                             result = a_reply.result;
        const bnet::Account::ExternalAccountInfoResult* received = a_reply.response.object;

        Log_12b1ed0(requestId, result, g_logTag1ad8c40);
        if (void* const found = Function12b2b60(requestId)) {
            if (auto* const request = dynamic_cast<AccountInfoRequest_12afe20*>(static_cast<BSPlatform::BSAsyncRequestBase*>(found))) {
                const auto  error = static_cast<BSPlatform::BNetResult>(Function12b4840(reinterpret_cast<const void*>(result)));
                const char* accountText = g_emptyText1b58020;
                const char* countryText = g_emptyText1b58020;
                if (error == kSuccess && received) {
                    accountText = received->text140.Get();
                    const Optional1277fb0<std::int32_t> countryCode = received->country;
                    if (countryCode.hasValue) {
                        countryText = FreeFunction_1317430(countryCode.Get());
                    }
                }
                if (request->callback) {
                    request->callback(error, requestId, accountText, countryText);
                }
            }
            Forward_1257f80(owner->client, requestId);
        }
    }

    AccountAgent* owner;  // 00
};
static_assert(sizeof(AccountInfoHandler_12afe20) == 0x08, "AccountInfoHandler_12afe20 size");

using AccountInfoCallable_12afe20 = ExternalAccountCallback::Function::CallableBase<ExternalAccountCallback::Function::ICopyableCallable, AccountInfoHandler_12afe20>;

extern template void AccountInfoCallable_12afe20::Invoke(AccountInfoParams_12afe20&&);  // compared: 0x12afe20
