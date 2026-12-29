// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; the counted pointers come from the included header, the load arguments follow the merged skyrim/papyrus/Game_a25480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHead_198150: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; the merged bssystem/QueuedHead.h has the constructor view without the virtual functions
// TESForm, formFlags, formID, TESObjectREFR, OBJ_REFR::objectReference, GetBaseObject, TESNPC, DBTraits::ArgsType, ArgsType::LODmult, ArgsType::texLoadLevel, ArgsType::unk8, ArgsType::unk9, ArgsType::unkA, ArgsType::postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BSFaceGenManager_198150, g_global219e5e0, QueueHead, GetFaceGenPath, RequestModel_fc8e80, LoadModels, model, state, priority, kPlayerFormID, kMaxPath, Slot01 to Slot08 and every name not listed above: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The start of a form.
class TESForm
{
public:
    virtual ~TESForm();

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The base form of a person.
class TESNPC : public TESForm
{
public:
    // Writes the path of the prepared head model; false when the form has none.
    bool GetFaceGenPath(char* a_path);  // callee at 0x3c2e00
};

// A reference; only the link to its base form is used.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The form that this is a reference to.
    TESNPC* GetBaseObject() const { return objectReference; }

    std::uint64_t unk30;            // 30
    std::uint64_t unk38;            // 38
    TESNPC*       objectReference;  // 40; a base form of any kind, here always a person
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

using ReferencePointer_198150 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// How a model is loaded. The view in skyrim/papyrus/Game_a25480.h has the same members with other default values.
struct ArgsType_198150
{
    std::uint32_t LODmult;       // 0
    std::uint32_t texLoadLevel;  // 4
    bool          unk8;          // 8
    bool          unk9;          // 9
    bool          unkA;          // A
    bool          postProcess;   // B
};
static_assert(sizeof(ArgsType_198150) == 0xC, "ArgsType size");

struct ModelEntry_198150;

// Asks for the model at a path.
void RequestModel_fc8e80(const char* a_path, ModelEntry_198150*& a_model, const ArgsType_198150& a_args, std::uint32_t a_priority);  // callee at 0xfc8e80

class QueuedHead_198150;

// guess: keeps the generated heads.
class BSFaceGenManager_198150
{
public:
    void QueueHead(TESNPC* a_npc, std::uint32_t a_priority, QueuedHead_198150* a_task);  // callee at 0x433ab0
};
extern BSFaceGenManager_198150* g_global219e5e0;  // data at 0x219e5e0

// Loads what the head of a person needs, in the background.
class QueuedHead_198150
{
public:
    static constexpr std::uint32_t kPlayerFormID = 7;
    static constexpr std::size_t   kMaxPath = 260;

    virtual ~QueuedHead_198150();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void LoadModels();     // 09, compared: 0x198150

    // The third byte of the state is the priority.
    std::uint8_t GetPriority() const { return static_cast<std::uint8_t>(state >> 16); }

    std::uint64_t                  unk08;  // 08
    std::int64_t                   state;  // 10
    std::uint64_t                  unk18;  // 18
    std::uint64_t                  unk20;  // 20
    std::uint64_t                  unk28;  // 28
    std::uint64_t                  unk30;  // 30
    BSPointerHandle<TESObjectREFR> ref;    // 38
    std::uint32_t                  unk3C;  // 3C
    void*                          unk40;  // 40
    ModelEntry_198150*             model;  // 48
};
static_assert(sizeof(QueuedHead_198150) == 0x50, "QueuedHead size");
