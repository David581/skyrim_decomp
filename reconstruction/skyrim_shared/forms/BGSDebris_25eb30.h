// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x25eb30 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for TESForm (matches BGSDebris_25eb30 layout with BGSPreloadable).
// BGSDebris, BGSDebris::ctor, BGSDebris::~BGSDebris, BGSDebris::InitializeData,
// BGSDebris::ClearData, BGSDebris::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPreloadable, DebrisList, formType, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();  // 00
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");

struct DebrisList
{
    DebrisList() : head(nullptr), next(nullptr) {}

    void* head;  // 00
    void* next;  // 08
};
static_assert(sizeof(DebrisList) == 0x10, "DebrisList size");

class BGSDebris : public TESForm, public BGSPreloadable
{
public:
    BGSDebris();  // compared: 0x25eb30
    virtual ~BGSDebris();  // 00
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06

    DebrisList data;  // 28
};
static_assert(offsetof(BGSDebris, data) == 0x28, "BGSDebris::data offset");
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
