// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSHeadPart, InitializeData, ClearData, Load, InitItemImpl, GetFormEditorID, SetFormEditorID, flags, type, extraParts, textureSet, morphs, color, validRaces, formEditorID, TESModelTri, BGSColorForm, BGSListForm, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadPartList, PushFront, a_part, InsertSlot, kMorphCount, a_array, a_functor, a_room, a_index, a_elementSize, unk069: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/AutoScrapBuffer_117f070.h"
#include "../../../../reconstruction/bscore/BSTArray_301750.h"
#include "../../../../reconstruction/bscore/ByteOrder.h"
#include "../../../../reconstruction/skyrim_shared/forms/FormIDStorage.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESFile_262b20.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESForm_262b20.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESModelPath.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSColorForm;
class BGSHeadPart;
class BGSListForm;
class BGSTextureSet;

// The parts that come with a head part.
class HeadPartList : public BSTArray<BGSHeadPart*>
{
public:
    // Puts a part in front of the others; an array that cannot grow stays as it is.
    void PushFront(BGSHeadPart* const& a_part)
    {
        if (InsertSlot(*this, Functor(this), data(), _capacity, 0, sizeof(a_part))) {
            new (static_cast<BGSHeadPart**>(data())) BGSHeadPart*(a_part);
        }
    }

private:
    // Opens one gap at an index; false when the array cannot grow. guess: a member of BSTArrayBase in the original.
    static bool InsertSlot(BSTArrayBase& a_array, const IAllocatorFunctor& a_functor, void* a_items, std::uint32_t a_room, std::uint32_t a_index, std::uint32_t a_elementSize);  // callee at 0xce0ab0
};

// A morph model.
class TESModelTri : public TESModelPath
{
public:
    ~TESModelTri() override;  // 00
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

class BGSHeadPart :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESModelTextureSwap  // 030
{
public:
    // One morph model each for the race, the default and the character generation.
    static constexpr std::uint32_t kMorphCount = 3;

    void        InitializeData() override;                    // 04
    void        ClearData() override;                         // 05
    bool        Load(TESFile* a_mod) override;                // 06, compared: 0x390280
    void        InitItemImpl() override;                      // 13
    const char* GetFormEditorID() const override;             // 32
    bool        SetFormEditorID(const char* a_str) override;  // 33

    std::uint8_t   flags;                // 068
    std::uint8_t   unk069[0x3];          // 069
    std::uint32_t  type;                 // 06C
    HeadPartList   extraParts;           // 070
    BGSTextureSet* textureSet;           // 088
    TESModelTri    morphs[kMorphCount];  // 090
    BGSColorForm*  color;                // 108
    BGSListForm*   validRaces;           // 110
    BSFixedString  formEditorID;         // 118
};
static_assert(offsetof(BGSHeadPart, morphs) == 0x90, "BGSHeadPart::morphs offset");
static_assert(sizeof(BGSHeadPart) == 0x120, "BGSHeadPart size");
