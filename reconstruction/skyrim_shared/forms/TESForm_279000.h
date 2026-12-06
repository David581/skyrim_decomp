// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent: EXE_RTTI
// BaseFormComponent::~BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetMeshNameWithoutPrefix: CRASHLOGGER_PDB(59818@2026.10.24); the PDB name carries an address suffix, left out here
// TESForm::HasLodMeshFile, TESForm::unk08, MeshFileExists1d1610, kMeshFolderPrefix17efaf8, kLodMeshSuffix1814e58: GUESS(low)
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
    // The model file name of a form, as written in its record, or an empty string.
    static const char* GetMeshNameWithoutPrefix(TESForm* queried);

    // Whether the low-detail mesh beside this form's model exists.
    bool HasLodMeshFile();

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

// Whether a file of the given data path can be found.
bool MeshFileExists1d1610(const char* path);

// The folder all mesh names are relative to, and the suffix that replaces a model's extension for its low-detail mesh.
extern const char kMeshFolderPrefix17efaf8[];
extern const char kLodMeshSuffix1814e58[];
