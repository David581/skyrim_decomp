// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release of a handle has the body of the merged unit BSPointerHandleManager_1c7bb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveFormWriter_6339a0, SaveForm, SaveFormBuffer_6339a0, ChangeFlags_6339a0, flags, SetHeader6397e0, WriteInitialData620bf0, FinishSize639890, WriteBuffer635910, AddSavedForm633630, Start, GetVersion, GetPosition, GetFormID_6339a0, GetFormType_6339a0: GUESS(low) STANDIN
// SetPersistent1e6450, SetPersistentCell161ed0, GetPersistentCell310820, GetFormAt1ba840, CreateHandle2f60c0, Function6160b0, Function615af0, GetSaveVersion623460, FreeHandle_6339a0, a_*, g_*: GUESS(low)
// BGSSaveLoadGame, BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
#pragma once

#include "bssystem/BSPointerHandleManager_1c7bb0.h"
#include "skyrim_shared/refs/TESObjectREFR.h"

#include <cstddef>
#include <cstdint>

class BGSSaveLoadGame;
class BGSSaveLoadManager;

// Which parts of a form were changed. The merged BGSChangeFlags stand in headers that cannot be included together with TESForm.h.
struct ChangeFlags_6339a0
{
    std::uint32_t flags;  // 00
};

// The merged BGSSaveFormBuffer of TESForm.h has neither its constructor nor these functions.
class SaveFormBuffer_6339a0 : public BGSSaveFormBuffer
{
public:
    SaveFormBuffer_6339a0();  // callee at 0x639590

    void          SetHeader6397e0(FormID a_formID, ChangeFlags_6339a0 a_changeFlags, std::uint32_t a_formType, std::uint8_t a_version);  // callee at 0x6397e0
    void          WriteInitialData620bf0(TESForm* a_form, ChangeFlags_6339a0 a_changeFlags);  // callee at 0x620bf0
    std::uint32_t FinishSize639890();  // callee at 0x639890

    // Empties the buffer and writes what stands before the data of every form.
    void Start(TESForm* a_form, ChangeFlags_6339a0 a_changeFlags);

    // How much of the buffer is in use.
    std::uint32_t GetPosition() const { return bufferPosition; }

    // The last byte of the header.
    std::uint8_t GetVersion() const { return static_cast<std::uint8_t>(unk20); }
};
// The merged TESForm has no functions that give these two members.
inline FormID GetFormID_6339a0(const TESForm* a_form)
{
    return a_form->formID;
}

inline std::uint32_t GetFormType_6339a0(const TESForm* a_form)
{
    return static_cast<std::uint8_t>(a_form->formType);
}

void           SetPersistent1e6450(TESObjectREFR* a_reference, bool a_set);                 // callee at 0x1e6450
void           SetPersistentCell161ed0(ExtraDataList* a_list, TESObjectCELL* a_cell);       // callee at 0x161ed0
TESObjectCELL* GetPersistentCell310820(const TESWorldSpace* a_world);                       // callee at 0x310820
void*          GetFormAt1ba840(const TESDataHandler* a_handler, std::uint8_t a_type, std::uint32_t a_index);  // callee at 0x1ba840
std::uint32_t* CreateHandle2f60c0(TESObjectREFR* a_reference, std::uint32_t* a_handle);     // callee at 0x2f60c0
bool           Function6160b0(BGSSaveLoadGame* a_game, TESForm* a_form);                    // callee at 0x6160b0
void           Function615af0(BGSSaveLoadGame* a_game, bool a_flag);                        // callee at 0x615af0
std::uint8_t   GetSaveVersion623460(const BGSSaveLoadManager* a_manager);                   // callee at 0x623460

extern BGSSaveLoadGame*    g_saveLoadGame3223e18;     // data at 0x3223e18
extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60

inline void SaveFormBuffer_6339a0::Start(TESForm* a_form, ChangeFlags_6339a0 a_changeFlags)
{
    bufferPosition = 0;
    SetHeader6397e0(GetFormID_6339a0(a_form), a_changeFlags, GetFormType_6339a0(a_form), GetSaveVersion623460(g_saveLoadManager3223e60));
    form = a_form;
    WriteInitialData620bf0(a_form, a_changeFlags);
}
static_assert(sizeof(SaveFormBuffer_6339a0) == 0x30, "SaveFormBuffer_6339a0 size");

// Writes forms to a saved game and remembers what was written.
class SaveFormWriter_6339a0
{
public:
    // Saves one form with the changes that are given; a reference is made persistent first and loses its handle afterwards.
    void SaveForm(TESForm* a_form, const ChangeFlags_6339a0& a_changeFlags);  // compared: 0x6339a0

private:
    std::uint32_t WriteBuffer635910(SaveFormBuffer_6339a0* a_buffer);  // callee at 0x635910; guess: gives the size that was written
    void          AddSavedForm633630(FormID a_formID, TESForm* a_form, std::uint32_t a_formType, ChangeFlags_6339a0 a_changeFlags,
        std::uint32_t a_dataSize, std::uint32_t a_writtenSize, std::uint32_t a_unk28, std::uint32_t a_unk30, std::uint8_t a_version, bool a_unk40);  // callee at 0x633630
};
