// Source exposure: mixed (pinned image listing; community declarations from CommonLibSSE-NG).
// Code origin: original, from the pinned image listing; class shape and names from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegate, FxDelegate::CallbackHash, callbacks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateHandler, FxDelegateHandler::CallbackProcessor, Accept, RemoveCallbackVisitor, Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function117a990: GUESS(low)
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

    virtual ~FxDelegateHandler() = default;                       // 00
    virtual void Accept(CallbackProcessor* a_processor) = 0;      // 01
};

class FxDelegate
{
public:
    struct CallbackHash
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    void Function117a990(FxDelegateHandler* a_callback);

    // members
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    CallbackHash  callbacks; // 18
};
static_assert(offsetof(FxDelegate, callbacks) == 0x18, "FxDelegate::callbacks offset");

class RemoveCallbackVisitor : public FxDelegateHandler::CallbackProcessor
{
public:
    explicit RemoveCallbackVisitor(FxDelegate::CallbackHash* a_hash) : hash(a_hash) {}

    ~RemoveCallbackVisitor() override {}          // 00
    void Process() override;                      // 01

    // members
    FxDelegate::CallbackHash* hash;  // 08
};
static_assert(sizeof(RemoveCallbackVisitor) == 0x10, "RemoveCallbackVisitor size");
