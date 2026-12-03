// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, 2013 map symbols).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// Adapted bodies: none in this unit; the shared header it includes names its own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpace, TESImageSpace::Load, TESImageSpace::data, ImageSpaceBaseData::HDR, ImageSpaceBaseData::Cinematic, ImageSpaceBaseData::Tint, ImageSpaceBaseData::DepthOfField, TESForm, TESForm::InitializeData, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceBaseData::DepthOfField::flags, ImageSpaceBaseData::DepthOfField::skyBlurRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's enumeration is a plain 16-bit value here
// TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESImageSpace::Load, AutoScrapBuffer::QPtr, OldImageSpaceBaseData: SYMBOLS(fo4-pdb)
// TESImageSpace::Load: SYMBOLS(tesv-2013-map)
// ImageSpaceBaseData, Function1e6900, FinishInitItem, Function1e6640, Function1536a40, Function1536e90, Function1536ec0, Function1536ef0, Function1536f20, chunkSize, unk2E9, Base0, Slot01, Slot02, Slot03, Slot05, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/AutoMemContext.h"

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 8, "AutoScrapBuffer size");

class TESFile
{
public:
    std::uint8_t GetFormType();                                  // callee at 0x1cd7d0
    std::int32_t GetCurrentSubRecordType();                      // callee at 0x1cdc10
    bool SeekNextSubrecord();                                    // callee at 0x1cdc60
    bool ReadData(void* a_buf, std::uint32_t a_size);            // callee at 0x1cdd10

    std::uint8_t unk000[0x2A0];  // 000
    std::uint32_t chunkSize;     // 2A0
    std::uint8_t unk2A4[0x45];   // 2A4
    std::uint8_t unk2E9;         // 2E9
};

struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };
        float amount;  // 00
        ColorF color;  // 04
    };
    struct DepthOfField
    {
        float strength;                // 00
        float distance;                // 04
        float range;                   // 08
        std::uint16_t flags;           // 0C
        std::uint16_t skyBlurRadius;   // 0E
    };

    ImageSpaceBaseData();     // callee at 0x1536a40
    void Function1536e90();   // callee at 0x1536e90
    void Function1536ec0();   // callee at 0x1536ec0
    void Function1536ef0();   // callee at 0x1536ef0
    void Function1536f20();   // callee at 0x1536f20

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    Tint tint;                  // 30
    DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

struct OldImageSpaceBaseData
{
    struct Base0
    {
        float f[4];
    };
    Base0 base0;                            // 00
    float receiveBloomAndWhite;             // 10
    float sunlightScale;                    // 14
    float skyScale;                         // 18
    ImageSpaceBaseData::Cinematic cinematic; // 1C
    ImageSpaceBaseData::Tint tint;          // 28
};
static_assert(sizeof(OldImageSpaceBaseData) == 0x38, "OldImageSpaceBaseData size");

class TESForm
{
public:
    virtual ~TESForm();                   // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void InitializeData();        // 04
    virtual void Slot05();                // 05
    virtual bool Load(TESFile* a_mod);    // 06
    virtual void Slot07();                // 07
    virtual void Slot08();                // 08
    virtual void Slot09();                // 09
    virtual void Slot0A();                // 0A
    virtual void Slot0B();                // 0B
    virtual void Slot0C();                // 0C
    virtual void Slot0D();                // 0D
    virtual void Slot0E();                // 0E
    virtual void Slot0F();                // 0F
    virtual void Slot10();                // 10
    virtual void Slot11();                // 11
    virtual void Slot12();                // 12
    virtual void Slot13();                // 13
    virtual void Slot14();                // 14
    virtual void Slot15();                // 15
    virtual void Slot16();                // 16
    virtual void Slot17();                // 17
    virtual void Slot18();                // 18
    virtual void Slot19();                // 19
    virtual void Slot1A();                // 1A
    virtual void Slot1B();                // 1B
    virtual void Slot1C();                // 1C
    virtual void Slot1D();                // 1D
    virtual void Slot1E();                // 1E
    virtual void Slot1F();                // 1F
    virtual void Slot20();                // 20
    virtual void Slot21();                // 21
    virtual void Slot22();                // 22
    virtual void Slot23();                // 23
    virtual void Slot24();                // 24
    virtual void Slot25();                // 25
    virtual void LoadObjectBound(TESFile* a_mod);       // 26 (0x130)
    virtual void Slot27();                // 27
    virtual void Slot28();                // 28
    virtual void Slot29();                // 29
    virtual void Slot2A();                // 2A
    virtual void Slot2B();                // 2B
    virtual void Slot2C();                // 2C
    virtual void Slot2D();                // 2D
    virtual void Slot2E();                // 2E
    virtual void Slot2F();                // 2F
    virtual void Slot30();                // 30
    virtual void Slot31();                // 31
    virtual void Slot32();                // 32
    virtual void SetFormEditorID(const char* a_str);    // 33 (0x198)

    void Function1e6900(TESFile* a_mod);  // callee at 0x1e6900
    void FinishInitItem(bool a_set);      // callee at 0x1e60b0
    void Function1e6640(TESFile* a_mod);  // callee at 0x1e6640

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESImageSpace : public TESForm
{
public:
    bool Load(TESFile* a_mod) override;  // compared: 0x2a62b0

    ImageSpaceBaseData data;  // 20
};
static_assert(sizeof(TESImageSpace) == 0x70, "TESImageSpace size");
