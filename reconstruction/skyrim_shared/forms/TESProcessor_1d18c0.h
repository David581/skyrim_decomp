// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling bodies of the reference counting through the included header).
// Code origin: original reconstruction from the pinned image listing; the scene classes come from the included header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; that file was not opened; nothing was adapted from it)
// TESProcessor: EXE_RTTI; it stands in an unnamed namespace of TESModelDB there
// BSModelDB, BSModelProcessor, PostCreate: CRASHLOGGER_PDB(59818@2026.10.24)
// DBTraits, ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess, NiUpdateData, time, flags, NiAVObject::Update, NiAVObject::a_data, BSModelProcessor::a_args, NiObjectNET::name, NiObjectNET::controllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessValueNodesIfMarked, Function224ae0, Function14e6a10, g_gridsToLoad2079eb0: from the merged units NiAVObject_25bbb0, BSFadeNode_224ae0, BSFadeNode and GridCellArray_226fa0
// ModelRoot_1d18c0, AsControllerManager_1d18c0, IsKindOf, a_object, a_class, a_gridSpan, a_includeObjectFade, a_value, kFadeNodeUpdate, kMarkedModel, g_forgetRoot2077660, a_path, a_model, a_type, record, controller, manager, fadeNode, update: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_223940.h"

// What an update of a part of the scene is given.
struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

// Partial view of the top node of a model: the name and the controllers that the included view leaves out.
class ModelRoot_1d18c0 : public NiNode
{
public:
    void ProcessValueNodesIfMarked();  // callee at 0x25bbb0

    BSFixedString               name;         // 10
    NiPointer<NiTimeController> controllers;  // 18
};
static_assert(offsetof(ModelRoot_1d18c0, controllers) == 0x18, "ModelRoot_1d18c0::controllers offset");

// A node that fades with its distance.
class BSFadeNode : public NiNode
{
public:
    void Update(NiUpdateData& a_data);                                  // callee at 0xee0930, a member of NiAVObject
    void Function224ae0(float a_gridSpan, bool a_includeObjectFade);  // callee at 0x224ae0
    void Function14e6a10(std::uint32_t a_value);                      // callee at 0x14e6a10, which uses the low four bits
};

// Whether an object is of a class or of one derived from it.
inline bool IsKindOf(const NiRTTI* a_class, const NiObject* a_object)
{
    for (const NiRTTI* record = a_object->GetRTTI(); record; record = record->baseRTTI) {
        if (record == a_class) {
            return true;
        }
    }
    return false;
}

// The object as a controller manager, or null when it is something else.
inline NiControllerManager* AsControllerManager_1d18c0(NiTimeController* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(&g_rtti331dd58, a_object) ? static_cast<NiControllerManager*>(a_object) : nullptr;
}

namespace BSModelDB
{
    struct DBTraits
    {
        // How a model is loaded.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
    };

    // Works on each model that was loaded.
    class BSModelProcessor
    {
    public:
        virtual ~BSModelProcessor();                                                                                                           // 00
        virtual void PostCreate(const DBTraits::ArgsType& a_args, const char* a_path, NiPointer<ModelRoot_1d18c0>& a_model, std::uint32_t& a_type);  // 01, callee at 0xfc8b20
    };
}

// The game's own work on a loaded model.
class TESProcessor : public BSModelDB::BSModelProcessor
{
public:
    // guess: the kind of model that may have marked nodes, and the update that a new fade node gets
    static constexpr std::uint32_t kMarkedModel = 2;
    static constexpr std::uint32_t kFadeNodeUpdate = 8;

    void PostCreate(const BSModelDB::DBTraits::ArgsType& a_args, const char* a_path, NiPointer<ModelRoot_1d18c0>& a_model, std::uint32_t& a_type) override;  // 01, compared: 0x1d18c0
};

extern bool          g_forgetRoot2077660;   // data at 0x2077660
extern std::uint32_t g_gridsToLoad2079eb0;  // data at 0x2079eb0, how many cells a side of the loaded area has
