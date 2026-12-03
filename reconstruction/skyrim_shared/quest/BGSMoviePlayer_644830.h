// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer, BGSSoundCategory, TESForm, TESFullName, BSISoundCategory, BaseFormComponent: EXE_RTTI
// BGSDefaultObjectManager, DEFAULT_OBJECTS, DEFAULT_OBJECT, kMasterSoundCategory, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the bound name of the indexed lookup
// BGSMoviePlayer::Function644830, SoundCategoryHandle, SoundCategoryHandle::category, SoundCategoryHandle::Functioncd4940, a_category, a_value, master, handle: GUESS(low)
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();
};

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};

struct DEFAULT_OBJECTS
{
    enum DEFAULT_OBJECT : std::uint32_t
    {
        kMasterSoundCategory = 145
    };
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

// A one-pointer handle on a sound category; constructed on the stack around a single call.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);
    void Functioncd4940(bool a_value);

    BSISoundCategory* category;  // 00
};

class BGSMoviePlayer
{
public:
    // A member that does not read the player: its first argument slot stays reserved for the object.
    void Function644830();  // compared: 0x644830
};
