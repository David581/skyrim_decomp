// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through bscore/BSFixedString.h and bssystem/BSTCreateFactoryManager_81cd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the table walk follows Function90a680 (unmapped/support/FreeFunction_90a680.h); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateByName, its table walk after FactoryManager_90a680::Find of unmapped/support/FreeFunction_90a680.h (CC0-1.0)
// BShkNonTransformController: EXE_RTTI STANDIN; declared again because the merged headers of the class have no return value for slot 0x1 or stop at the destructor
// BShkNonTransformController::Func1_1403C2120: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x1, a plain member in the merged gamebryo/nianimation/BShkNonTransformController_422250.h
// BShkNonTransformController::~BShkNonTransformController, BShkNonTransformController::Unk_02, BShkNonTransformController::InitFromPayload, a_payload, a_context: GUESS(low); as in that header
// NonTransformInitData, NonTransformInitData::unk00, NonTransformInitData::context, NonTransformInitData::id, NonTransformInitData::payload: GUESS(low) STANDIN; declared again because the merged BShkNonTransformController_422250.h keeps the type name as plain bytes
// NonTransformInitData::typeName, BShkNonTransformController::Functionbdd020, kNonTransformControllerFactorySize, a_data, controller: GUESS(low)
// CreateByName, HashKeyce25f0, Interface, Size, Manager, Entry, a_name, manager, object, hash, entry, key, hashOut: GUESS(low)
// BSTCreateFactoryManager_81cd0, IBSTCreator, BSFixedString: from bssystem/BSTCreateFactoryManager_81cd0.h, bssystem/AutoRegisterFactory.h and bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/BSTCreateFactoryManager_81cd0.h"

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// Asks the creator that is registered under a name for a new object. Null when no creator has the name.
template <class Interface, unsigned int Size>
inline Interface* CreateByName(const BSFixedString& a_name)
{
    typedef BSTCreateFactoryManager_81cd0<Interface, Size> Manager;
    typedef typename NamedCreatorStorage<Interface, Size>::Entry Entry;

    Interface*           object = nullptr;
    const Manager* const manager = Manager::GetSingleton();

    std::uint32_t hash;
    HashKeyce25f0(&hash, a_name.value);
    if (manager->creators.entries) {
        const Entry* entry = &manager->creators.entries[hash & (manager->creators.capacity - 1)];
        if (entry->next) {
            const char* const key = a_name.value;
            do {
                if (entry->key.value == key) {
                    if (entry->value) {
                        object = entry->value->Create();
                    }
                    break;
                }
                entry = entry->next;
            } while (entry != manager->creators.sentinel);
        }
    }
    return object;
}

// What a controller is set up from.
struct NonTransformInitData
{
    std::uint64_t unk00;           // 00
    void*         context;         // 08
    std::uint32_t id;              // 10
    char          typeName[0x40];  // 14, the name the kind of controller is registered under
    std::uint8_t  payload[0x04];   // 54
};
static_assert(offsetof(NonTransformInitData, typeName) == 0x14, "typeName offset");
static_assert(offsetof(NonTransformInitData, payload) == 0x54, "payload offset");

// Controls something other than a transform from a behavior graph.
class BShkNonTransformController
{
public:
    virtual ~BShkNonTransformController();                              // 00
    virtual bool Func1_1403C2120(NonTransformInitData* a_data);         // 01, the body at 0x422250
    virtual void Unk_02();                                              // 02
    virtual void InitFromPayload(void* a_payload, void* a_context);     // 03

    static BShkNonTransformController* Functionbdd020(NonTransformInitData* a_data);  // compared: 0xbdd020
};

// The number of controller kinds the manager has room for.
constexpr unsigned int kNonTransformControllerFactorySize = 32;
