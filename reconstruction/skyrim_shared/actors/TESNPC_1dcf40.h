// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling source through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: CRASHLOGGER_PDB(59818@2026.10.24); it names the owner of the function
// Function1dcf40, a_template, CreateForm1c20f0, a_type: GUESS(low)
// TESActorBase, TESBoundAnimObject, TESActorBaseData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::CopyFromTemplateForms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its parameter there is an array of templates, here a caller passes the actor base itself, so the type is only inferred
// gFlags_tls_0x670: GUESS(low); a word of flags of the running thread
// TESForm, BaseFormComponent, FormType, AutoMemContext: declared and labelled in the included headers
// TESBoundAnimObject::boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm.h"

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;

// Creates an empty form of a type.
TESForm* CreateForm1c20f0(FormType a_type);  // callee at 0x1c20f0

class TESActorBase;

// The settings that every actor base has.
class TESActorBaseData : public BaseFormComponent
{
public:
    ~TESActorBaseData() override;                                  // 00
    virtual void CopyFromTemplateForms(TESActorBase* a_template);  // 04
};

class TESBoundAnimObject : public TESForm
{
public:
    std::int16_t boundData[6];  // 20
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESActorBase :
    public TESBoundAnimObject,  // 00
    public TESActorBaseData  // 30
{
};

class TESNPC : public TESActorBase
{
public:
    TESNPC* Function1dcf40(TESActorBase* a_template);  // compared: 0x1dcf40
};
