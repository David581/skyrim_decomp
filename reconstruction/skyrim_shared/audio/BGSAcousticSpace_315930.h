// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAcousticSpace, BGSAcousticSpace::ctor, TESObject, TESBoundObject, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAcousticSpace::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// loopingSound, soundRegion, reverbType: CRASHLOGGER_PDB(59818@2026.10.24)
// formType, pad08, pad1B, unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BGSSoundDescriptorForm;
struct BGSReverbParameters;
struct TESRegion;
class TESFile;
class TESObjectREFR;
class NiAVObject;
class TESWaterForm;
class BGSVoiceType;
class BSString;
class Actor;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
public:
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    TESBoundObject();  // external

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSAcousticSpace : public TESBoundObject
{
public:
    BGSAcousticSpace();  // compared: 0x315930

    BGSSoundDescriptorForm* loopingSound;  // 30
    TESRegion* soundRegion;                // 38
    BGSReverbParameters* reverbType;       // 40
};
static_assert(sizeof(BGSAcousticSpace) == 0x48, "BGSAcousticSpace size");
