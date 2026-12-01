// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations seen through a sibling unit's header).
// Code origin: original, from the pinned image listing; class shape from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegate, FxDelegateHandler, FxDelegateHandler::CallbackProcessor, CallbackHash, Accept, Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function117a940, AddCallbackVisitor, callbacks, handler, hash, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegateHandler
{
public:
    class CallbackProcessor
    {
    public:
        virtual ~CallbackProcessor() = default;  // 00
        virtual void Process() = 0;              // 01
    };

    virtual ~FxDelegateHandler() = default;  // 00
    virtual void Accept(const CallbackProcessor& a_processor) = 0;  // 01
};

class FxDelegate
{
public:
    struct CallbackHash
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    void Function117a940(FxDelegateHandler* a_callback);

    // members
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    CallbackHash  callbacks; // 18
};
static_assert(offsetof(FxDelegate, callbacks) == 0x18, "FxDelegate::callbacks offset");

class AddCallbackVisitor : public FxDelegateHandler::CallbackProcessor
{
public:
    AddCallbackVisitor(FxDelegateHandler* a_handler, FxDelegate::CallbackHash* a_hash) : handler(a_handler), hash(a_hash) {}

    ~AddCallbackVisitor() override {}  // 00
    void Process() override;           // 01

    // members
    FxDelegateHandler*        handler;  // 08
    FxDelegate::CallbackHash* hash;     // 10
};
static_assert(sizeof(AddCallbackVisitor) == 0x18, "AddCallbackVisitor size");
