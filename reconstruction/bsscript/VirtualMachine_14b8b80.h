// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers; the members of the view are those of the merged bsscript/VirtualMachine_14b0e40.h, up to the table used here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IVMSaveLoadInterface_14b8b80, VirtualMachine_14b8b80: GUESS(low) STANDIN; views of the save interface and the script machine, written because the merged interface gives slot 0A no result
// IVMSaveLoadInterface::SaveGame, IVMSaveLoadInterface::LoadGame, IVMSaveLoadInterface::MarkSaveInvalid, IVMSaveLoadInterface::GetSaveGameVersion, IVMSaveLoadInterface::CleanupSave, IVMSaveLoadInterface::Unk_06, IVMSaveLoadInterface::DropAllRunningData, IVMSaveLoadInterface::Unk_08, IVMSaveLoadInterface::Unk_09, IVMSaveLoadInterface::a_wrapper, IVMSaveLoadInterface::a_handle, IVMSaveLoadInterface::a_storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::errorLogger, VirtualMachine::memoryPagePolicy, VirtualMachine::handlePolicy, VirtualMachine::objectBindPolicy, VirtualMachine::freezeQuery, VirtualMachine::stackCallbackSaveInterface, VirtualMachine::profilePolicy, VirtualMachine::savePatcherInterface, VirtualMachine::typeInfoLock, VirtualMachine::linker, VirtualMachine::objectTypeMap, VirtualMachine::typeIDToObjectType, VirtualMachine::objectTypeToTypeID, VirtualMachine::typesToUnload, VirtualMachine::funcQueueLock, VirtualMachine::funcMsgPool, VirtualMachine::funcMsgQueue, VirtualMachine::overflowFuncMsgs, VirtualMachine::vmTasks, VirtualMachine::uiWaitingFunctionMessages, VirtualMachine::overstressed, VirtualMachine::initialized, VirtualMachine::suspendQueue1, VirtualMachine::suspendQueue2, VirtualMachine::overflowSuspendArray1, VirtualMachine::overflowSuspendArray2, VirtualMachine::suspendQueueLock, VirtualMachine::stacksToResume, VirtualMachine::stacksToResumeOverflow, VirtualMachine::stacksToSuspend, VirtualMachine::stacksToSuspendOverflow, VirtualMachine::runningStacksLock, VirtualMachine::allRunningStacks, VirtualMachine::waitingLatentReturns, VirtualMachine::nextStackID, VirtualMachine::frozenStacksLock, VirtualMachine::frozenStacks, VirtualMachine::frozenStacksCount, VirtualMachine::freezeState, VirtualMachine::attachedScriptsLock, VirtualMachine::attachedScripts, VirtualMachine::objectsAwaitingCleanup, VirtualMachine::arraysLock, VirtualMachine::nextArrayToClean, VirtualMachine::arrays, VirtualMachine::objectResetLock, VirtualMachine::objectsAwaitingReset, VirtualMachine::objectLock, VirtualMachine::objectTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectByHandle, a_result, a_unk, unk827E, unk938C, unk93D8, unk93DC, unk9404: GUESS(low); the community headers call the slot Unk_0A and give it no result
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/VirtualMachine_14b2600.h"

namespace BSScript
{
    // The save interface up to slot 0A.
    class IVMSaveLoadInterface_14b8b80
    {
    public:
        virtual ~IVMSaveLoadInterface_14b8b80();                                                                                    // 00
        virtual void SaveGame(SaveStorageWrapper* a_wrapper, SkyrimScript::SaveFileHandleReaderWriter* a_handle, bool a_unk) = 0;  // 01
        virtual void LoadGame(LoadStorageWrapper* a_wrapper, SkyrimScript::SaveFileHandleReaderWriter* a_handle) = 0;              // 02
        virtual void MarkSaveInvalid(BSStorage* a_storage) = 0;                                                                    // 03
        virtual std::uint8_t GetSaveGameVersion() = 0;                                                                             // 04
        virtual void CleanupSave() = 0;                                                                                            // 05
        virtual void Unk_06() = 0;                                                                                                 // 06
        virtual void DropAllRunningData() = 0;                                                                                     // 07
        virtual void Unk_08(void* a_unk) = 0;                                                                                      // 08
        virtual void Unk_09() = 0;                                                                                                 // 09
        virtual bool GetObjectByHandle(VMHandle a_handle, BSTSmartPointer<Object>& a_result) = 0;                                  // 0A
    };

    namespace Internal
    {
        class VirtualMachine_14b8b80 :
            public IVirtualMachine,
            public IVMObjectBindInterface,
            public IVMSaveLoadInterface_14b8b80,
            public IVMDebugInterface,
            public BSTEventSource<StatsEvent>
        {
        public:
            bool GetObjectByHandle(VMHandle a_handle, BSTSmartPointer<Object>& a_result) override;  // 0A, compared: 0x14b8b80

            ErrorLogger* errorLogger;                                                   // 0080
            IMemoryPagePolicy* memoryPagePolicy;                                        // 0088
            IObjectHandlePolicy* handlePolicy;                                          // 0090
            ObjectBindPolicy* objectBindPolicy;                                         // 0098
            IFreezeQuery* freezeQuery;                                                  // 00A0
            IStackCallbackSaveInterface* stackCallbackSaveInterface;                    // 00A8
            IProfilePolicy* profilePolicy;                                              // 00B0
            ISavePatcherInterface* savePatcherInterface;                                // 00B8
            mutable BSSpinLock typeInfoLock;                                            // 00C0
            LinkerProcessor linker;                                                     // 00C8
            BSTHashMap<BSFixedString, BSTSmartPointer<ObjectTypeInfo>> objectTypeMap;   // 0158
            BSTHashMap<VMTypeID, BSFixedString> typeIDToObjectType;                     // 0188
            BSTHashMap<BSFixedString, VMTypeID> objectTypeToTypeID;                     // 01B8
            BSTArray<BSTSmartPointer<ObjectTypeInfo>> typesToUnload;                    // 01E8
            mutable BSSpinLock funcQueueLock;                                           // 0200
            BSTStaticFreeList<FunctionMessage, 1024> funcMsgPool;                       // 0208
            BSTCommonLLMessageQueue<FunctionMessage> funcMsgQueue;                      // 8220
            BSTArray<FunctionMessage> overflowFuncMsgs;                                 // 8248
            BSTArray<CodeTasklet*> vmTasks;                                             // 8260
            std::uint32_t uiWaitingFunctionMessages;                                    // 8278
            bool overstressed;                                                          // 827C
            bool initialized;                                                           // 827D
            std::uint16_t unk827E;                                                      // 827E
            BSTCommonStaticMessageQueue<SuspendedStack, 128> suspendQueue1;             // 8280
            BSTCommonStaticMessageQueue<SuspendedStack, 128> suspendQueue2;             // 8AA0
            BSTArray<SuspendedStack> overflowSuspendArray1;                             // 92C0
            BSTArray<SuspendedStack> overflowSuspendArray2;                             // 92D8
            mutable BSSpinLock suspendQueueLock;                                        // 92F0
            BSTCommonStaticMessageQueue<SuspendedStack, 128>* stacksToResume;           // 92F8
            BSTArray<SuspendedStack>* stacksToResumeOverflow;                           // 9300
            BSTCommonStaticMessageQueue<SuspendedStack, 128>* stacksToSuspend;          // 9308
            BSTArray<SuspendedStack>* stacksToSuspendOverflow;                          // 9310
            mutable BSSpinLock runningStacksLock;                                       // 9318
            BSTHashMap<VMStackID, BSTSmartPointer<Stack>> allRunningStacks;             // 9320
            BSTHashMap<VMStackID, BSTSmartPointer<Stack>> waitingLatentReturns;         // 9350
            VMStackID nextStackID;                                                      // 9380
            mutable BSSpinLock frozenStacksLock;                                        // 9384
            std::uint32_t unk938C;                                                      // 938C
            BSTSmartPointer<Stack> frozenStacks;                                        // 9390
            std::uint32_t frozenStacksCount;                                            // 9398
            std::uint32_t freezeState;                                                  // 939C
            mutable BSSpinLock attachedScriptsLock;                                     // 93A0
            BSTHashMap<VMHandle, BSTSmallSharedArray<AttachedScript>> attachedScripts;  // 93A8
            std::uint32_t unk93D8;                                                      // 93D8
            std::uint32_t unk93DC;                                                      // 93DC
            BSTArray<BSTSmartPointer<Object>> objectsAwaitingCleanup;                   // 93E0
            mutable BSSpinLock arraysLock;                                              // 93F8
            std::uint32_t nextArrayToClean;                                             // 9400
            std::uint32_t unk9404;                                                      // 9404
            BSTArray<BSTSmartPointer<Array>> arrays;                                    // 9408
            mutable BSSpinLock objectResetLock;                                         // 9420
            BSTArray<BSTSmartPointer<Object>> objectsAwaitingReset;                     // 9428
            mutable BSSpinLock objectLock;                              // 9440
            BSTHashMap<VMHandle, BSTSmartPointer<Object>> objectTable;  // 9448
        };
        static_assert(offsetof(VirtualMachine_14b8b80, errorLogger) == 0x80, "VirtualMachine_14b8b80::errorLogger offset");
        static_assert(offsetof(VirtualMachine_14b8b80, objectLock) == 0x9440, "VirtualMachine_14b8b80::objectLock offset");
        static_assert(offsetof(VirtualMachine_14b8b80, objectTable) == 0x9448, "VirtualMachine_14b8b80::objectTable offset");
    }
}
