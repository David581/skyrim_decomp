// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array, queue and smart pointer are the merged ones of bsscript/BSTHashMap_14b0e40.h; partial views of the machine
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, IVirtualMachine, IVMObjectBindInterface, IVMSaveLoadInterface, VirtualMachine, Internal, FunctionMessage, Stack, IFuncCallQuery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine::Severity, Severity::kError, IVirtualMachine::TraceStack, IVirtualMachine::FormatAndPostMessage, FunctionMessage::type, FunctionMessage::stack, FunctionMessage::funcQuery, VirtualMachine::funcMsgQueue, VirtualMachine::overflowFuncMsgs, VirtualMachine::uiWaitingFunctionMessages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::LoadFunctionMessages, FunctionMessage::FunctionMessage, ReadFunctionMessage, IVirtualMachine::Slot01, a_loaded, a_interface, a_machine, a_handled, kText_1b2b540, unk*: GUESS(low)
// a_storage, a_message: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage.h"
#include "bsscript/BSTHashMap_14b0e40.h"

extern const char kText_1b2b540[];  // text at 0x1b2b540

namespace BSScript
{
    // A script thread. Only its reference count, its size and its destructor are used here.
    class Stack : public BSIntrusiveRefCounted
    {
    public:
        ~Stack();  // callee at 0x149e350

        std::uint32_t unk04;     // 04
        std::uint64_t unk08[19];  // 08
    };
    static_assert(sizeof(Stack) == 0xA0, "Stack size");

    class IFuncCallQuery : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IFuncCallQuery();  // 00
    };

    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        enum class Severity : std::uint32_t
        {
            kError = 2
        };

        virtual ~IVirtualMachine();                                                  // 00
        virtual void Slot01();                                                       // 01
        virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity) = 0;  // 02
        virtual void FormatAndPostMessage(const char* a_message, Severity a_severity) = 0;             // 03
    };

    class IVMObjectBindInterface
    {
    public:
        virtual ~IVMObjectBindInterface();  // 00
    };

    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();  // 00
    };

    namespace Internal
    {
        // Asks for one call or return to be carried out later.
        struct FunctionMessage
        {
            FunctionMessage() :
                type(0)
            {
            }

            std::uint32_t                   type;       // 00
            BSTSmartPointer<Stack>          stack;      // 08
            BSTSmartPointer<IFuncCallQuery> funcQuery;  // 10
        };
        static_assert(sizeof(FunctionMessage) == 0x18, "FunctionMessage size");

        class VirtualMachine :
            public IVirtualMachine,
            public IVMObjectBindInterface,
            public IVMSaveLoadInterface
        {
        public:
            // Reads the waiting function messages from the storage.
            bool LoadFunctionMessages(BSStorage& a_storage, bool& a_loaded);  // compared: 0x14c1870

            std::uint8_t                             unk0020[0x8200];            // 0020
            BSTCommonLLMessageQueue<FunctionMessage> funcMsgQueue;               // 8220
            BSTArray<FunctionMessage>                overflowFuncMsgs;           // 8248
            std::uint8_t                             unk8260[0x18];              // 8260
            std::uint32_t                            uiWaitingFunctionMessages;  // 8278
        };
        static_assert(offsetof(VirtualMachine, funcMsgQueue) == 0x8220, "VirtualMachine::funcMsgQueue offset");
        static_assert(offsetof(VirtualMachine, overflowFuncMsgs) == 0x8248, "VirtualMachine::overflowFuncMsgs offset");
        static_assert(offsetof(VirtualMachine, uiWaitingFunctionMessages) == 0x8278, "VirtualMachine::uiWaitingFunctionMessages offset");

        // Reads one message. Clears a_handled when the message cannot be used.
        bool ReadFunctionMessage(FunctionMessage& a_message, BSStorage& a_storage, IVMSaveLoadInterface& a_interface, IVirtualMachine& a_machine, bool& a_handled);  // callee at 0x14af4d0
    }
}
