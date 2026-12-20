// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, TESForm, TESChildCell, BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::NavMesh: CRASHLOGGER_PDB(59818@2026.10.24); NavMesh::ctor
// FormType, kNavigation, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, unknown1B, unknown30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    kNavigation = 0x49
};

class TESForm
{
public:
    TESForm();           // external
    virtual ~TESForm();  // external

    std::uint8_t unknown08[0x12];  // 08
    FormType     formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESChildCell
{
public:
    TESChildCell() = default;
    virtual ~TESChildCell();  // external
};
static_assert(sizeof(TESChildCell) == 0x08, "TESChildCell size");

class BSNavmesh
{
public:
    BSNavmesh();           // external
    virtual ~BSNavmesh();  // external

    std::uint8_t unknown30[0x110];  // 08
};
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");

class NavMesh :
    public TESForm,
    public TESChildCell,
    public BSNavmesh
{
public:
    NavMesh();           // compared: 0x4b8f60
    ~NavMesh() override; // external
};
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
