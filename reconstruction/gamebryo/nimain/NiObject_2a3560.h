// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, TESImageSpaceModifier, NiAVObject: EXE_RTTI
// NiObject::NiObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger files this function as the placeholder NiObject::sub_14024C4A0
// NiPointer, strength, target, age, flags, imod, unk30, unk38, unk3C, unk40, unk48: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstance::flag10, ImageSpaceModifierInstance::pad11, ImageSpaceModifierInstanceForm::pad4C, NiObject::pad08, NiPointer::object: GUESS(low); the community headers declare a 4-byte unk10 where this constructor writes one byte
// Adapted bodies: ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm resembles the sibling body cited below (CC0-1.0). The drafting transcript shows that file was not opened; the drafter read only CommonLibSSE-NG's member declarations for these classes and wrote the constructor from the pinned image listing, members zeroed in declaration order.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/imagespacemodifierinstance.cpp:500
#pragma once

#include <cstdint>

class NiAVObject;
class TESImageSpaceModifier;

template <class T>
class NiPointer
{
public:
    NiPointer() : object(nullptr) {}
    ~NiPointer();

    T* object;  // 00
};

class NiObject
{
public:
    NiObject();
    virtual ~NiObject();

    std::uint8_t pad08[0x8];
};

class ImageSpaceModifierInstance : public NiObject
{
public:
    ImageSpaceModifierInstance() : strength(0.0f), age(0.0f), flags(0) {}
    ~ImageSpaceModifierInstance() override;

    bool          flag10;     // 10
    std::uint8_t  pad11[3];
    float         strength;   // 14
    NiPointer<NiAVObject> target;  // 18
    float         age;        // 20
    std::uint32_t flags;      // 24
};

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    // The vtable this constructor installs is ImageSpaceModifierInstanceForm's, read from the image's RTTI; CrashLogger only
    // gives the placeholder NiObject::sub_14024C4A0, so the constructor is spelled as what it does.
    ImageSpaceModifierInstanceForm();  // compared: 0x2a3560
    ~ImageSpaceModifierInstanceForm() override;

    TESImageSpaceModifier* imod;   // 28
    std::uint64_t          unk30;  // 30
    float                  unk38;  // 38
    std::uint32_t          unk3C;  // 3C
    std::uint64_t          unk40;  // 40
    std::uint32_t          unk48;  // 48
    std::uint32_t          pad4C;  // 4C
};
