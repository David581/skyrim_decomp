// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::ctor, TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraPathNode, formType, node20, field28, field30, flag38, pad39, field40, field48, field50, unknown08, unknown1B: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct CameraPathNode
{
    CameraPathNode();  // external

    std::uint64_t data;  // 00
};
static_assert(sizeof(CameraPathNode) == 0x8, "CameraPathNode size");

class TESForm
{
public:
    TESForm();  // external
    virtual ~TESForm();  // 00

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;         // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSCameraPath : public TESForm
{
public:
    BGSCameraPath();  // compared: 0x315ed0
    ~BGSCameraPath() override;  // 00

    CameraPathNode node20;     // 20
    std::uint64_t field28;     // 28
    std::uint64_t field30;     // 30
    std::uint8_t flag38;       // 38
    std::uint8_t pad39[0x7];   // 39
    std::uint64_t field40;     // 40
    std::uint64_t field48;     // 48
    std::uint64_t field50;     // 50
};
static_assert(offsetof(BGSCameraPath, node20) == 0x20, "BGSCameraPath::node20 offset");
static_assert(offsetof(BGSCameraPath, flag38) == 0x38, "BGSCameraPath::flag38 offset");
static_assert(offsetof(BGSCameraPath, field50) == 0x50, "BGSCameraPath::field50 offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");
