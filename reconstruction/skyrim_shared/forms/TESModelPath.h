// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// GetModel, SetModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); functions of TESModel there
// TESModelPath: STANDIN GUESS(low); TESModel with the two functions for its file name, which the shared declaration leaves out
// a_model: GUESS(low)
// TESModel: from the included header, labelled there
#pragma once

#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// A model whose file name can be read and changed.
class TESModelPath : public TESModel
{
public:
    ~TESModelPath() override;                                      // 00
    void                InitializeDataComponent() override;                // 01
    void                ClearDataComponent() override;                     // 02
    void                CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                          // 04
    virtual void        SetModel(const char* a_model);             // 05
};
static_assert(sizeof(TESModelPath) == 0x28, "TESModelPath size");
