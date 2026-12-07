// Source exposure: mixed (community declarations; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, BSGeometry, NiProperty, NiRTTI, kProperty, kEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty, GetRTTI, AsNode, AsGeometry, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// CollectShaderFlagBits, FlaggedShaderOf, IsExactShaderType, ShaderPropertyOf, HasAnyFlag, g_shaderRtti33d49d8, kShaderFlag400, kShaderFlag200000, kTreeHasFlaggedShader, Slot00, Slot01, Slot04 through Slot06, childList, childCapacity, childCount, propertySlots, unk008, gap08, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI;

// The runtime type record compared against below (a data object of the image).
extern const NiRTTI g_shaderRtti33d49d8;

class NiProperty
{
public:
    virtual void          Slot00();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;  // 02
};

class BSShaderProperty : public NiProperty
{
public:
    // Two shader flag bits the walk below reports (their meaning is not established).
    static constexpr std::uint64_t kShaderFlag400 = 0x400;
    static constexpr std::uint64_t kShaderFlag200000 = 0x200000;

    bool HasAnyFlag(std::uint64_t mask) const { return (flags & mask) > 0; }

    std::uint8_t gap08[0x30];
    // 38
    std::uint64_t flags;
};

// Whether the property's runtime type is exactly the given record.
inline bool IsExactShaderType(const NiRTTI* type, NiProperty* property)
{
    if (!property) {
        return false;
    }
    return property->GetRTTI() == type;
}

// The property cast to the shader class whose type record is compared, or null.
inline BSShaderProperty* ShaderPropertyOf(NiProperty* property)
{
    BSShaderProperty* shader = nullptr;
    if (IsExactShaderType(&g_shaderRtti33d49d8, property)) {
        shader = static_cast<BSShaderProperty*>(property);
    }
    return shader;
}

class NiNode;
class BSGeometry;
class BSShaderProperty;

class NiAVObject
{
public:
    // Result bit set when the subtree holds geometry with a flagged shader.
    static constexpr std::uint32_t kTreeHasFlaggedShader = 2;

    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual NiNode*     AsNode();  // 03
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual BSGeometry* AsGeometry();  // 07

    // The geometry's effect shader when it carries one of the two reported flags, otherwise null.
    static BSShaderProperty* FlaggedShaderOf(NiAVObject* object);

    // Ors together what the subtree reports about its geometry shaders.
    static std::uint32_t CollectShaderFlagBits(NiAVObject* object);
};

class BSGeometry : public NiAVObject
{
public:
    enum
    {
        kProperty,
        kEffect,
        kTotal
    };

    std::uint8_t unk008[0x118];
    // 120
    NiProperty* propertySlots[kTotal];
};
static_assert(0x128 == offsetof(BSGeometry, propertySlots) + sizeof(NiProperty*) * BSGeometry::kEffect, "effect slot at 0x128");

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk008[0x110];
    // 118: children array storage and use count
    NiAVObject**  childList;
    std::uint16_t childCapacity;
    std::uint16_t childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "NiNode child count sits at 0x122");

inline BSShaderProperty* NiAVObject::FlaggedShaderOf(NiAVObject* object)
{
    if (object->AsGeometry()) {
        BSShaderProperty* shader = ShaderPropertyOf(static_cast<BSGeometry*>(object)->propertySlots[BSGeometry::kEffect]);
        if (shader && (shader->HasAnyFlag(BSShaderProperty::kShaderFlag400) || shader->HasAnyFlag(BSShaderProperty::kShaderFlag200000))) {
            return shader;
        }
    }
    return nullptr;
}
