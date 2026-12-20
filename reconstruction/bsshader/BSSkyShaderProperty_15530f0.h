// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, ReadFn, _absoluteCurrentPos, _pad0C, _readFn, NiStream, NiStream::iStr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial, BSShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what LoadBinary touches
// BSSkyShaderProperty, usCloudLayer, bFadeSecondTexture, uiSkyObjectType, fBlendValue, SO_CLOUDS: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// uiSkyObjectType sits at 0xC0 in the listing; the community comment gives 0xBF.
// BSSkyShaderProperty::LoadBinary, BSShaderProperty::LinkMaterial: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::LoadMaterialBinary: GUESS(low); CrashLogger gives only the placeholder BSShaderProperty::sub_141291270 for 0x14e74e0
// NiStream::LoadFixedStringLegacy: GUESS(low); named as in the shared texture-set unit, CrashLogger gives only BSStream::sub_140C5A760 for 0xee4af0
// sourceTexture, unk88, unkA8, padBF, padC4, g_skyCloudLayerCount: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    // Reads raw bytes through the stream's read callback and advances the stream position.
    void Read(void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        _absoluteCurrentPos += _readFn(this, a_buffer, a_bytes, a_componentSizes, a_numComponents);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t _pad0C;  // 0C
    ReadFn* _readFn;  // 10
};
static_assert(offsetof(NiBinaryStream, _readFn) == 0x10, "NiBinaryStream::_readFn offset");

class BSFixedString
{
public:
    const char* data;  // 00
};

class NiStream
{
public:
    virtual ~NiStream();  // 00

    void LoadFixedStringLegacy(BSFixedString& a_string);  // external: 0xee4af0

    std::uint8_t unk08[0x290];  // 008
    NiBinaryStream* iStr;  // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

class BSShaderMaterial
{
public:
    BSShaderMaterial();  // external: 0x15755b0
    virtual ~BSShaderMaterial();  // external: 0x1575600

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();  // 00
    virtual void LoadBinary(NiStream& a_stream);  // 18 in the full table

    void LoadMaterialBinary(NiStream& a_stream, BSShaderMaterial& a_material);  // external: 0x14e74e0
    void LinkMaterial(BSShaderMaterial* a_material, bool a_unique);  // external: 0x14e8000

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    enum SkyObject
    {
        SO_CLOUDS = 3
    };

    void LoadBinary(NiStream& a_stream) override;  // compared: 0x15530f0

    std::uint8_t unk88[0x20];  // 88
    std::uint8_t unkA8[0x8];  // A8
    BSFixedString sourceTexture;  // B0
    float fBlendValue;  // B8
    std::uint16_t usCloudLayer;  // BC
    bool bFadeSecondTexture;  // BE
    std::uint8_t padBF;  // BF
    std::uint32_t uiSkyObjectType;  // C0
    std::uint32_t padC4;  // C4
};
static_assert(offsetof(BSSkyShaderProperty, sourceTexture) == 0xB0, "sourceTexture offset");
static_assert(offsetof(BSSkyShaderProperty, usCloudLayer) == 0xBC, "usCloudLayer offset");
static_assert(offsetof(BSSkyShaderProperty, uiSkyObjectType) == 0xC0, "uiSkyObjectType offset");
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");

// Running count of cloud layers handed out as sky shader properties load.
extern std::uint32_t g_skyCloudLayerCount;  // external
