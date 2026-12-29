// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: declarations written for this unit; the class layouts follow the community declarations, the parameters the pinned image listing. This version of the merged header adds the origin of each name, single members and the virtual functions.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneActionPackage, BGSSceneAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the compared function is slot 02 of the virtual table
// LoadSceneAction, Unk_02, Unk_03, ClearFlags, Loops, FacesTarget, GetType, Unk_08, LoadBuffer, Unk_0A, Unk_0B, Unk_0C, Unk_0D, GetEmotionType, GetEmotionValue, Unk_10, Unk_11, Unk_12, Unk_13: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two enumerations are plain numbers here, and Unk_02 takes a form
// actorID, startPhase, endPhase, BGSSceneAction::flags, unk14, unk15, unk16, index, unk1C, unk20, packages, a_mod, a_arg1, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESPackage, TESFile, BGSLoadGameBuffer, formFlags, formID, inGameFormFlags, formType, sourceFiles, a_file, a_formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetFile, AddCompileIndex, LookupFormById, BSTArray, RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the names only, the parameters are guesses
// unk1B, PackageArray, items, capacity, unk0C, count, SavedPackage, savedFormID, form, a_parent, size, a_index, a_to, a_from, a_count, a_itemSize, ItemCount, ItemCount::value, kPackageFormType, kOwnFile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadGameBuffer;
class TESFile;

// The base of what plugin files hold.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFile* GetFile(std::int32_t a_index);                                  // callee at 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
    static TESForm* LookupFormById(std::uint32_t a_formID);                     // callee at 0x1e5860

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackage : public TESForm
{
};

// The number of items in use; the shared function that closes a gap gets the array through it.
struct ItemCount
{
    void RemoveElements(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t value;  // 00
};

// A package of the scene. While the scene is being read it is the number of the form, afterwards the form itself.
union SavedPackage
{
    std::uint32_t savedFormID;
    TESPackage*   form;
};
static_assert(sizeof(SavedPackage) == 0x8, "SavedPackage size");

// The packages: the layout is the one of the engine's growing array.
struct PackageArray
{
    SavedPackage* items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ItemCount     count;     // 10
};
static_assert(offsetof(PackageArray, count) == 0x10, "PackageArray::count offset");
static_assert(sizeof(PackageArray) == 0x18, "PackageArray size");

// One thing that an actor does in a scene.
class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                                         // 00
    virtual bool          LoadSceneAction(TESFile* a_mod);             // 01
    virtual void          Unk_02(TESForm* a_parent);                   // 02, compared elsewhere: 0x3aaf20
    virtual void          Unk_03();                                    // 03
    virtual void          ClearFlags();                                // 04
    virtual bool          Loops() const;                               // 05
    virtual bool          FacesTarget() const;                         // 06
    virtual std::uint32_t GetType() const = 0;                         // 07
    virtual void          Unk_08();                                    // 08
    virtual void          LoadBuffer(void* a_arg1, BGSLoadGameBuffer* a_buf);  // 09
    virtual void          Unk_0A();                                    // 0A
    virtual void          Unk_0B();                                    // 0B
    virtual void          Unk_0C();                                    // 0C
    virtual void          Unk_0D();                                    // 0D
    virtual std::uint32_t GetEmotionType() const;                      // 0E
    virtual std::uint32_t GetEmotionValue() const;                     // 0F
    virtual void          Unk_10();                                    // 10
    virtual void          Unk_11();                                    // 11
    virtual void          Unk_12();                                    // 12
    virtual void          Unk_13();                                    // 13

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t  unk14;       // 14
    std::uint8_t  unk15;       // 15
    std::uint16_t unk16;       // 16
    std::uint32_t index;       // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// Runs packages on an actor of the scene.
class BGSSceneActionPackage : public BGSSceneAction
{
public:
    void Unk_02(TESForm* a_parent) override;  // 02, compared: 0x3abeb0

    std::uint64_t unk20;     // 20
    PackageArray  packages;  // 28
};
static_assert(offsetof(BGSSceneActionPackage, packages) == 0x28, "BGSSceneActionPackage::packages offset");
static_assert(sizeof(BGSSceneActionPackage) == 0x40, "BGSSceneActionPackage size");
