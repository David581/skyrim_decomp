// Source exposure: mixed (community headers; CrashLogger PDB names; merged units of this project; the public Fallout 4 sibling, for a name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle release has the steps of the merged bssystem/BSPointerHandleManager_1c7bb0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager, Inventory3DManager::itemPos, Inventory3DManager::tempRef, Inventory3DManager::loadedModels, LoadedInventoryModel, LoadedInventoryModel::itemBase, LoadedInventoryModel::modelObj, LoadedInventoryModel::spModel, LoadedInventoryModel::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// NiAVObject, MenuEventHandler, TESObjectREFR, BSPointerHandle, TESForm, TESForm::formType, TESBoundObject, AlchemyItem, FormType, FormType::AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESForm::IsCreated, MenuControls, MenuControls::UnregisterHandler, Inventory3DManager::UnloadInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager::UnloadModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged Inventory3DManager_93eb20.h uses
// BSPointerHandle::value, BGSCreatedObjectManager, BGSCreatedObjectManager::DecrementRef, UI3DSceneManager, UI3DSceneManager::Function98adc0, Inventory3DManager::Function93dba0, CreatedFormReference, CreatedFormReference::form: GUESS(low)
// ReleaseHandle: GUESS(low)
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_createdObjectManager219e588, g_uiSceneManager3230a00, g_menuControls31dfd78, g_byte3257cd8: GUESS(low)
// unk00, unk08, unk1C, unk40: GUESS(low); neutral names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bssystem/BSPointerHandleManager_1c7bb0.h"
#include "../../gamebryo/nimain/NiPointer.h"

class TESBoundObject;
class AlchemyItem;

// Partial view of the class: this unit only gives back the reference.
class NiAVObject : public NiRefObject
{
};

enum class FormType : std::uint8_t
{
    AlchemyItem = 0x2E
};

// Partial view of the class: this unit reads the form type.
class TESForm
{
public:
    bool IsCreated() const;  // callee at 0x1e6010

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

// A number that names a placed object in the handle table.
struct BSPointerHandle
{
    std::uint32_t value;
};

// Partial view of the class: this unit asks it for its handle.
class TESObjectREFR
{
public:
    BSPointerHandle CreateRefHandle();  // callee at 0x2f60c0
};

class BGSCreatedObjectManager
{
public:
    void DecrementRef(AlchemyItem* a_item);  // callee at 0x63f650
};

extern BGSCreatedObjectManager* g_createdObjectManager219e588;  // data at 0x219e588

// A held form. A potion the game made at run time is given back to its manager.
struct CreatedFormReference
{
    ~CreatedFormReference()
    {
        TESForm* const held = form;
        if (held && held->IsCreated() && held->formType == FormType::AlchemyItem) {
            g_createdObjectManager219e588->DecrementRef(reinterpret_cast<AlchemyItem*>(held));
        }
    }

    TESForm* form;  // 00
};

struct LoadedInventoryModel
{
    CreatedFormReference  itemBase;  // 00
    TESBoundObject*       modelObj;  // 08
    NiPointer<NiAVObject> spModel;   // 10
    std::int32_t          unk18;     // 18
    std::uint32_t         unk1C;     // 1C
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "loaded model size");

class UI3DSceneManager
{
public:
    void Function98adc0(std::uint32_t a_position);  // callee at 0x98adc0
};

extern UI3DSceneManager* g_uiSceneManager3230a00;  // data at 0x3230a00

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();  // 00
};

class MenuControls
{
public:
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

extern MenuControls* g_menuControls31dfd78;  // data at 0x31dfd78
extern std::uint8_t  g_byte3257cd8;          // data at 0x3257cd8

// Partial view: the members this unit uses.
class Inventory3DManager : public MenuEventHandler
{
public:
    void Function93dba0();                                      // compared: 0x93dba0
    void UnloadInventoryItem();                                 // callee at 0x93e1c0
    void UnloadModel(LoadedInventoryModel& a_loadedModel);      // callee at 0x93eb20

    std::uint8_t   unk08[0x2C];  // 08
    std::uint32_t  itemPos;      // 34
    TESObjectREFR* tempRef;      // 38
    std::uint8_t   unk40[0x20];  // 40
    BSTArray<LoadedInventoryModel, BSTSmallArrayHeapAllocator<sizeof(LoadedInventoryModel) * 7>> loadedModels;  // 60
};
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loaded models offset");
